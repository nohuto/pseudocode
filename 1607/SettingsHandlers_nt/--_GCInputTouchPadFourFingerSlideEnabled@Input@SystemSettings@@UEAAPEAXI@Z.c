/*
 * XREFs of ??_GCInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B7220
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6DE4 (--1CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *__fastcall SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::~CInputTouchPadFourFingerSlideEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
