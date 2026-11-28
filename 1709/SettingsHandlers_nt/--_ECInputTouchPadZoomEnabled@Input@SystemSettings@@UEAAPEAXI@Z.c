/*
 * XREFs of ??_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018A420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ @ 0x18018A0B8 (--1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadZoomEnabled *__fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadZoomEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadZoomEnabled::~CInputTouchPadZoomEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
