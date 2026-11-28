/*
 * XREFs of ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018A210
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ @ 0x1801899BC (--1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *__fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::~CInputTouchPadLeaveOnWithMouse(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
