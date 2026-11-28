/*
 * XREFs of ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B40F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ @ 0x1801B3C54 (--1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTapAndDrag *__fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapAndDrag::~CInputTouchPadTapAndDrag(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
