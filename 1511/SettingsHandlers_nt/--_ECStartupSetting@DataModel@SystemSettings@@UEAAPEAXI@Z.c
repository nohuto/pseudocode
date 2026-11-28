/*
 * XREFs of ??_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019FAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002925C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18019FF00 (-_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

SystemSettings::DataModel::CStartupSetting *__fastcall SystemSettings::DataModel::CStartupSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CStartupSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CStartupSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CStartupSetting::_CloseFlyout(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
