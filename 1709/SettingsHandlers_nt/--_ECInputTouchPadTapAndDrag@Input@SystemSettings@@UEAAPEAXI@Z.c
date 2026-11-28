/*
 * XREFs of ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018A390
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ @ 0x180189EFC (--1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ.c)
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
