/*
 * XREFs of ?StartActivity@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@QEAAX_N@Z @ 0x180239B20
 * Callers:
 *     ??$Start@AEB_N@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@SA?AV01@AEB_N@Z @ 0x180235C5C (--$Start@AEB_N@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@SA-AV01@AEB_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18003F858 (-zInternalRelatedId@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4184 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x1800C8AA0 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18020C48C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x180226F40 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 */

void __fastcall StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity::StartActivity(
        StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity *this,
        unsigned __int8 a2)
{
  __int64 v4; // rdi
  struct WindowManagementLogging *v5; // rax
  RTL_SRWLOCK *v6; // rcx
  struct WindowManagementLogging *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  UINT32 cData; // edx
  DWORD v12; // [rsp+38h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-1h] BYREF
  char pData[32]; // [rsp+48h] [rbp+7h] BYREF
  DWORD *v15; // [rsp+68h] [rbp+27h]
  int v16; // [rsp+70h] [rbp+2Fh]
  int v17; // [rsp+74h] [rbp+33h]
  PSRWLOCK *p_SRWLock; // [rsp+78h] [rbp+37h]
  int v19; // [rsp+80h] [rbp+3Fh]
  int v20; // [rsp+84h] [rbp+43h]

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  v5 = WindowManagementLogging::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v5 + 1), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v7 = WindowManagementLogging::Instance();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v17 = 0;
    v20 = 0;
    v12 = CurrentThreadId;
    v15 = &v12;
    LODWORD(SRWLock) = a2;
    p_SRWLock = &SRWLock;
    v16 = 4;
    v19 = 4;
    v10 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_180383ED2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity *)((char *)this + 8));
}
