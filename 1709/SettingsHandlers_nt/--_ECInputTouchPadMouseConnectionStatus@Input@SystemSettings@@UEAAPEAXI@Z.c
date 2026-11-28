/*
 * XREFs of ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018A240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ @ 0x180189A50 (--1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ.c)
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
