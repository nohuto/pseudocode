/*
 * XREFs of ?zInternalStart@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800272B0
 * Callers:
 *     ?StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800269A0 (-StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_La.c)
 *     ?StartActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180026AB8 (-StartActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_Lan.c)
 *     ?StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800285B0 (-StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_Langua.c)
 *     ?StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXPEBG@Z @ 0x18002897C (-StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEA.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18002658C (-LockExclusive@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180026984 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055484 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     TraceLoggingProviderEnabled @ 0x180072A58 (TraceLoggingProviderEnabled.c)
 */

__int64 __fastcall wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v8,
    a3);
  v4 = *(_QWORD *)(a1 + 48);
  v6 = LanguagePackSettingsLogging::Provider(v5);
  if ( TraceLoggingProviderEnabled(v6, 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 1;
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v8);
}
