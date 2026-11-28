/*
 * XREFs of ??_ECInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B7880
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6FAC (--1CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *__fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::~CInputTouchPadThreeFingerSlideEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
