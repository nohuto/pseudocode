/*
 * XREFs of ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013D230
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY00$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY00$$CBW4PayloadType@@@Z @ 0x1800D20D8 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEA.c)
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY03$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY03$$CBW4PayloadType@@@Z @ 0x1800D21F4 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V1_ea_1800D21F4.c)
 *     ??0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18013D394 (--0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054398 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D8DC8 (-Register@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=5
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::CLanguageFeaturesOnDemandHandler(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rcx

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)&this[4]);
  this->Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  InitializeSRWLock(this + 32);
  this[37].Ptr = (PVOID)7;
  this[36].Ptr = 0LL;
  LOWORD(this[34].Ptr) = 0;
  this[41].Ptr = (PVOID)7;
  this[40].Ptr = 0LL;
  LOWORD(this[38].Ptr) = 0;
  this[42].Ptr = 0LL;
  this[43].Ptr = 0LL;
  this[44].Ptr = 0LL;
  LODWORD(this[30].Ptr) = 2;
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Register(v2, (__int64)this);
  return this;
}
