/*
 * XREFs of ?zInternalStart@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18017450C
 * Callers:
 *     ?StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z @ 0x18017099C (-StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z.c)
 *     ?StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180193BD0 (-StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180193CA4 (-StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801954FC (-StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801955D0 (-StartActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801956A4 (-StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801A0E44 (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801A0F18 (-StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801A0FEC (-StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801D7E7C (-StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800A2F48 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011A2F0 (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180173E7C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  TraceLoggingHProvider *v4; // rax
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (TraceLoggingHProvider *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                  v3,
                                  (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4[1], 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
