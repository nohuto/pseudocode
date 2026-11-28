/*
 * XREFs of ??0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F8E68
 * Callers:
 *     ??$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@12@XZ @ 0x1800F7474 (--$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@Details@WRL@Micr.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z @ 0x1800F882C (--0-$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z.c)
 *     ?Register@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180102754 (-Register@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CLanguageHandWritingRecognizeItalicsSupport(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rcx

  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  this->Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  v2 = this + 4;
  this[4].Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[7].Ptr = 0LL;
  this[6].Ptr = &this[5];
  this[5].Ptr = &this[5];
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False((SystemSettings::DataModel::CBoolSetting_False *)&this[8]);
  this->Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  v2->Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  this[8].Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[9].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[10].Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[11].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  InitializeSRWLock(this + 31);
  std::shared_ptr<CHandWritingData>::shared_ptr<CHandWritingData>(&this[32].Ptr);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_LanguageHandWritingSingleton,
    (__int64)this);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Register(v3, v2);
  return this;
}
