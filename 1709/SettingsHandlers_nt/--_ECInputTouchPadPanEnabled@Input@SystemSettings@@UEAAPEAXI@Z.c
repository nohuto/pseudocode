/*
 * XREFs of ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018A270
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180189AE4 (--1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadPanEnabled *__fastcall SystemSettings::Input::CInputTouchPadPanEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadPanEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPanEnabled::~CInputTouchPadPanEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
