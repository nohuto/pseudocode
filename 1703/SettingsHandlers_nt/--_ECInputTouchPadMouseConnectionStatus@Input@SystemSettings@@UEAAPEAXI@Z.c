/*
 * XREFs of ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ @ 0x1801B37A8 (--1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadMouseConnectionStatus *__fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadMouseConnectionStatus::~CInputTouchPadMouseConnectionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
