/*
 * XREFs of ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x1800949C4
 * Callers:
 *     ??_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z @ 0x180094B50 (--_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x180095900 (-Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::ShellMode::ShellModeToggle::~ShellModeToggle(
        SystemSettings::ShellMode::ShellModeToggle *this)
{
  __int64 v2; // rcx
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)this + 31) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&SystemSettings::ShellMode::g_ShellModeSingleton);
  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 32) = 0LL;
  }
  v3 = (TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *)*((_QWORD *)this + 34);
  if ( v3 )
    TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(v3);
  v4 = *((_QWORD *)this + 34);
  if ( v4 )
  {
    *((_QWORD *)this + 34) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
