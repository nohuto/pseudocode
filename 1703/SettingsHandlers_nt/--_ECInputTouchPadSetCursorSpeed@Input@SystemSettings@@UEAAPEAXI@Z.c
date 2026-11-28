/*
 * XREFs of ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4090
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ @ 0x1801B3ADC (--1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetCursorSpeed *__fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetCursorSpeed *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetCursorSpeed::~CInputTouchPadSetCursorSpeed(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
