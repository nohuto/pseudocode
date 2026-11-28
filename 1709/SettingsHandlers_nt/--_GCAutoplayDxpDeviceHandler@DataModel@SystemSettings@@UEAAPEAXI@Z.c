/*
 * XREFs of ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180055120 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 */

SystemSettings::DataModel::CAutoplayDxpDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        char a2)
{
  HSTRING v4; // rcx

  v4 = (HSTRING)*((_QWORD *)this + 29);
  if ( v4 )
    WindowsDeleteString(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
