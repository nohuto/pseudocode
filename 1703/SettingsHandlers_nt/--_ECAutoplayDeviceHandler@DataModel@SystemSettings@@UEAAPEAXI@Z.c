/*
 * XREFs of ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180094670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800713A0 (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
