/*
 * XREFs of ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3D7C (--1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::~CInputTouchPadTwoFingerTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
