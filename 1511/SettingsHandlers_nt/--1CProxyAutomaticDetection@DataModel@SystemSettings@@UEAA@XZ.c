/*
 * XREFs of ??1CProxyAutomaticDetection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7134
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CVPNProxyAutomaticDetection__::_1_::dtor$3 @ 0x1800A8848 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CVPNProxyAutomaticDetecti_ea_1800A8848.c)
 *     ??_ECVPNProxyAutomaticDetection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A91D0 (--_ECVPNProxyAutomaticDetection@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CGlobalProxyAutomaticDetection__::_1_::dtor$3 @ 0x1800B6AF4 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CGlobalProxyAutomaticDete_ea_1800B6AF4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CProxyAutomaticDetection::~CProxyAutomaticDetection(
        SystemSettings::DataModel::CProxyAutomaticDetection *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CProxyAutomaticDetection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
