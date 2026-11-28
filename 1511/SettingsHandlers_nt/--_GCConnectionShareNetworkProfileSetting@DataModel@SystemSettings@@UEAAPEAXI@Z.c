/*
 * XREFs of ??_GCConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CC50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002925C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *__fastcall SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  WindowsDeleteString(*((HSTRING *)this + 25));
  *((_QWORD *)this + 25) = 0LL;
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
