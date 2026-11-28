/*
 * XREFs of ??_ECInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801B7260
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6E7C (--1CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadFourFingerTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadFourFingerTapEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadFourFingerTapEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadFourFingerTapEnabled::~CInputTouchPadFourFingerTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
