/*
 * XREFs of ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B4120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3CE8 (--1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadTapEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadTapEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapEnabled::~CInputTouchPadTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
