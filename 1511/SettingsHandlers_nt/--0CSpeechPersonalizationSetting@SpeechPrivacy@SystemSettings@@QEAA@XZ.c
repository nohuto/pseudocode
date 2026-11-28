/*
 * XREFs of ??0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800EB694
 * Callers:
 *     ?CreateInstance@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800EB940 (-CreateInstance@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *__fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::CSpeechPersonalizationSetting(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_DWORD *)this + 56) = 1;
  *((_DWORD *)this + 44) = 2;
  *((_BYTE *)this + 140) = 1;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton,
    (__int64)this + 192);
  return this;
}
