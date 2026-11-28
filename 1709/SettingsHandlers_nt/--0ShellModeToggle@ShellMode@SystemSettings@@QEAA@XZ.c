/*
 * XREFs of ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x180014E84
 * Callers:
 *     ??$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeToggle@ShellMode@SystemSettings@@@12@XZ @ 0x18001FB44 (--$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18000E5B0 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000E758 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@PEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@@WRL@Microsoft@@@012@$$QEAPEAUITabletModeController@@$$QEAPEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x18001FC1C (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEve_ea_18001FC1C.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
PVOID *__fastcall SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle(PVOID *CallbackContext)
{
  void **v2; // r9
  int ImmersiveShellComponentInterface; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  int CallbackContexta; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct _GUID v10; // [rsp+88h] [rbp+10h] BYREF
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False((SystemSettings::DataModel::CBoolSetting_False *)CallbackContext);
  CallbackContext[30] = 0LL;
  CallbackContext[29] = CallbackContext + 28;
  CallbackContext[28] = CallbackContext + 28;
  *CallbackContext = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  CallbackContext[1] = &SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  CallbackContext[2] = &SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  CallbackContext[3] = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  CallbackContext[4] = &SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  CallbackContext[5] = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  CallbackContext[27] = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  CallbackContext[31] = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  CallbackContext[32] = 0LL;
  *((_DWORD *)CallbackContext + 66) = 0;
  CallbackContext[34] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::ShellMode::g_ShellModeSingleton,
    (__int64)(CallbackContext + 27));
  (*(void (__fastcall **)(__int64 *))(SystemSettings::ShellMode::g_ShellModeSingleton + 8))(&SystemSettings::ShellMode::g_ShellModeSingleton);
  RtlSubscribeWnfStateChangeNotification(
    CallbackContext + 32,
    WNF_TMCN_ISTABLETMODE,
    0,
    (PWNF_USER_CALLBACK)SystemSettings::ShellMode::ShellModeToggleWnfCallback,
    CallbackContext,
    0LL,
    0,
    1u);
  if ( !CallbackContext[32] )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)0x8007000ELL,
      CallbackContexta);
  *(_QWORD *)&v10.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v10,
                                       v2);
  v4 = retaddr;
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v5 = 251LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)(unsigned int)ImmersiveShellComponentInterface,
      CallbackContexta);
    goto LABEL_10;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)&v10.Data1 + 64LL))(
         *(_QWORD *)&v10.Data1,
         (char *)CallbackContext + 264);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)(unsigned int)v6,
      CallbackContexta);
  *(_QWORD *)v10.Data4 = CallbackContext;
  v11 = *(_QWORD *)&v10.Data1;
  ImmersiveShellComponentInterface = Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle *>(
                                       CallbackContext + 34,
                                       &v11,
                                       v10.Data4);
  v4 = retaddr;
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v5 = 254LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return CallbackContext;
}
