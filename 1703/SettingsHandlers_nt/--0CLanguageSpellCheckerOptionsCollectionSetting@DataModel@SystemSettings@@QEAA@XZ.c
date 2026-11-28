/*
 * XREFs of ??0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5B44
 * Callers:
 *     ??$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F40F4 (--$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Mi.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001304C (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BD34 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x1800F4BD4 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 *     ?Register@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FB63C (-Register@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=4
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CLanguageSpellCheckerOptionsCollectionSetting(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rcx

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  v2 = this + 4;
  this[4].Ptr = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  this[7].Ptr = 0LL;
  this[6].Ptr = &this[5];
  this[5].Ptr = &this[5];
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)&this[8]);
  this->Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  v2->Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  this[8].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[9].Ptr = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[10].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[11].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[12].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[13].Ptr = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  InitializeSRWLock(this + 34);
  this[35].Ptr = 0LL;
  this[36].Ptr = 0LL;
  std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)&this[35], 0LL);
  this[40].Ptr = (PVOID)7;
  this[39].Ptr = 0LL;
  LOWORD(this[37].Ptr) = 0;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_LanguageTextServicesSingleton,
    (__int64)this);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Register(v3, v2);
  return this;
}
