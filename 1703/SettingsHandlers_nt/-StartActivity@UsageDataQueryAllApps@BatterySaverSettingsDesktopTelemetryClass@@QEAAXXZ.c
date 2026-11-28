/*
 * XREFs of ?StartActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAAXXZ @ 0x1800A1DA8
 * Callers:
 *     ??$?0$$V@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18009CE78 (--$-0$$V@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@AEAA@U-$integral_const.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800402D0 (-zInternalRelatedId@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24 (-get@-$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDeskto.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1ED4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x1800A2F48 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011A2F0 (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps::StartActivity(
        BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  TraceLoggingHProvider *v4; // rax
  RTL_SRWLOCK *v5; // rcx
  LPVOID v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+64h] [rbp-24h]

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v2 = *((_QWORD *)this + 6);
  v4 = (TraceLoggingHProvider *)wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
                                  v3,
                                  (void (__cdecl *)())lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4[1], 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
         (__int64)v5,
         (void (__cdecl *)())lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_);
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    p_SRWLock = &SRWLock;
    v13 = 4;
    v9 = (const GUID *)wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_180329B44, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps *)((char *)this + 8));
}
