/*
 * XREFs of ??_GCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098A10
 * Callers:
 *     ??_ECDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@WNI@EAAPEAXI@Z @ 0x18003D4D0 (--_ECDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@WNI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180055120 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A3B24 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *__fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 216));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
