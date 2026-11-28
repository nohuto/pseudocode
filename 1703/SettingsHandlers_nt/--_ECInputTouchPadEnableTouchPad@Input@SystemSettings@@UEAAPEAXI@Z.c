/*
 * XREFs of ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B3F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ @ 0x1801B3680 (--1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadEnableTouchPad *__fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadEnableTouchPad::~CInputTouchPadEnableTouchPad(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
