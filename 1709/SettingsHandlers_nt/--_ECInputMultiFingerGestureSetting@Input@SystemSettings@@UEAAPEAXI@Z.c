/*
 * XREFs of ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x18018D2FC (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputMultiFingerGestureSetting *__fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::`vector deleting destructor'(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        char a2)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting::~CInputMultiFingerGestureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
