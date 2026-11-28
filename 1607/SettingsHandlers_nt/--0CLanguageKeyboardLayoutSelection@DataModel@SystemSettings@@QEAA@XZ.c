/*
 * XREFs of ??0CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ @ 0x180100758
 * Callers:
 *     ??$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@12@XZ @ 0x1800FEADC (--$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800105E0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z @ 0x1800FFBB4 (--0-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *__fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::shared_ptr<CKeyboardLayoutData>((_QWORD *)this + 35);
  *((_QWORD *)this + 37) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_LanguageKeyboardLayoutSingleton,
    (__int64)this);
  return this;
}
