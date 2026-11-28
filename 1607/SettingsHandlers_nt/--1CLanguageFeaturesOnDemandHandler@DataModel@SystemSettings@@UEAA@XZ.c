/*
 * XREFs of ??1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18016D074
 * Callers:
 *     ??1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18016D178 (--1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016D290 (--_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010B170 (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::~CLanguageFeaturesOnDemandHandler(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[8].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(this, this);
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)&this[40]);
  std::wstring::_Tidy(&this[36].Ptr, 1, 0LL);
  std::wstring::_Tidy(&this[32].Ptr, 1, 0LL);
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CActionSetting *)&this[4]);
}
