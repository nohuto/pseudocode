/*
 * XREFs of ??1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18016CBA8
 * Callers:
 *     ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016CC68 (--_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010B170 (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::~CSearchingForFeaturesHandler(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[6].Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[8].Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::DataModel::CSearchingForFeaturesHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(this, this);
  std::wstring::_Tidy(&this[29].Ptr, 1, 0LL);
  SystemSettings::DataModel::CDataSetting::~CDataSetting((SystemSettings::DataModel::CDataSetting *)&this[4]);
}
