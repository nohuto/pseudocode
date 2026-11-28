/*
 * XREFs of ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3964 (--1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadRotateEnabled *__fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRotateEnabled::~CInputTouchPadRotateEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
