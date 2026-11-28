/*
 * XREFs of ??1CProxyManualProxyAddress@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B71B4
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CVPNProxyManualProxyAddress__::_1_::dtor$3 @ 0x1800A89F4 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CVPNProxyManualProxyAddre_ea_1800A89F4.c)
 *     ??_ECGlobalProxyManualProxyAddress@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A9290 (--_ECGlobalProxyManualProxyAddress@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CGlobalProxyManualProxyAddress__::_1_::dtor$3 @ 0x1800B6C24 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CGlobalProxyManualProxyAd_ea_1800B6C24.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CProxyManualProxyAddress::~CProxyManualProxyAddress(
        SystemSettings::DataModel::CProxyManualProxyAddress *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CProxyManualProxyAddress::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 296);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
