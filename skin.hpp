#pragma once

#include <QString>

/* 外观皮肤：只改配色与圆角，不动任何音频逻辑。
   目标风格：深色卡片 + 绿色强调色 + 细边框，与 OBS 深色主题协调。 */
inline QString audioMonitorSkinQss()
{
	return QStringLiteral(R"QSS(
#stackedMixerArea {
	background: #202027;
}

QWidget#skinRoot {
	background: #202027;
}

QSlider::groove:vertical {
	width: 4px;
	background: #35353f;
	border-radius: 2px;
}

QSlider::handle:vertical {
	height: 12px;
	width: 12px;
	margin: 0 -4px;
	border-radius: 6px;
	background: #43c97b;
	border: 1px solid #2fa663;
}

QSlider::handle:vertical:hover {
	background: #5adf92;
}

QSlider::sub-page:vertical {
	background: #43c97b;
	border-radius: 2px;
}

QSlider::add-page:vertical {
	background: #35353f;
	border-radius: 2px;
}

QCheckBox::indicator {
	width: 14px;
	height: 14px;
	border: 1px solid #4a4a58;
	border-radius: 4px;
	background: #26262e;
}

QCheckBox::indicator:hover {
	border-color: #5c5c6a;
}

QCheckBox::indicator:checked {
	background: #43c97b;
	border-color: #43c97b;
}

QLabel {
	color: #cdcdd6;
	background: transparent;
}

QPushButton {
	color: #dcdce4;
	background: #2a2a33;
	border: 1px solid #3a3a46;
	border-radius: 6px;
	padding: 3px 8px;
}

QPushButton:hover {
	background: #33333d;
	border-color: #4a4a58;
}

QPushButton:checked {
	background: #43c97b;
	border-color: #43c97b;
	color: #12281c;
}

QPushButton#skinMuteButton {
	background: #2a2a33;
	border: 1px solid #3a3a46;
	border-radius: 6px;
	padding: 2px 4px;
}

QPushButton#skinMuteButton:hover {
	background: #33333d;
}

QPushButton#skinMuteButton:checked {
	background: #b8453f;
	border-color: #b8453f;
}

QPushButton#skinMuteButton:checked:hover {
	background: #c9534d;
}

QScrollArea {
	background: #202027;
	border: none;
}

QScrollBar:horizontal {
	height: 10px;
	background: transparent;
	margin: 0;
}

QScrollBar::handle:horizontal {
	background: #3d3d49;
	border-radius: 5px;
	min-width: 30px;
}

QScrollBar::handle:horizontal:hover {
	background: #4d4d5b;
}

QScrollBar::add-line:horizontal,
QScrollBar::sub-line:horizontal {
	width: 0;
}

QMenu {
	background: #26262e;
	border: 1px solid #3a3a46;
	border-radius: 8px;
	padding: 4px;
}

QMenu::item {
	padding: 6px 22px 6px 20px;
	border-radius: 5px;
	color: #dcdce4;
}

QMenu::item:selected {
	background: #43c97b;
	color: #12281c;
}

QMenu::separator {
	height: 1px;
	background: #3a3a46;
	margin: 4px 8px;
}
)QSS");
}
//（注：内容由AI生成）
