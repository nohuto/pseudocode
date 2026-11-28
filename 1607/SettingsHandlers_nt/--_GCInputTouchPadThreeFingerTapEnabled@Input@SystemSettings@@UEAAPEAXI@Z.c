/*
 * XREFs of ??_GCInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B78C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B7044 (--1CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadThreeFingerTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadThreeFingerTapEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadThreeFingerTapEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadThreeFingerTapEnabled::~CInputTouchPadThreeFingerTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
