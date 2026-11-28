/*
 * XREFs of ??0CKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ @ 0x180020474
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardLayoutSelection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardLayoutSelection@DataModel@SystemSettings@@@Z @ 0x18002002C (--$MakeAndInitialize@VCKeyboardLayoutSelection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Mi.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000E758 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054398 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z @ 0x1800B9BC0 (--0-$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CKeyboardLayoutSelection *__fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::CKeyboardLayoutSelection(
        SystemSettings::DataModel::CKeyboardLayoutSelection *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CKeyboardLayoutSelection *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CKeyboardLayoutSelection::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CLangugeInstalledProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::shared_ptr<CKeyboardLayoutData>((char *)this + 296);
  *((_QWORD *)this + 39) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_LanguageKeyboardLayoutSingleton,
    (__int64)this);
  return this;
}
