/*
 * XREFs of ?StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z @ 0x1803CB4D8
 * Callers:
 *     ??$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD$$QEAI@Z @ 0x1803B6DBC (--$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA-AV0123@$$QEAPEBD$$QEAI@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x1803C72F0 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::details::cloud_store_telemetry::Load::StartActivity(
        wil::details::cloud_store_telemetry::Load *this,
        const char *a2,
        int a3)
{
  __int64 v5; // rdi
  struct wil::details::cloud_store_telemetry *v6; // rax
  RTL_SRWLOCK *v7; // rcx
  struct wil::details::cloud_store_telemetry *v8; // rax
  __int64 v9; // rdx
  const struct _TlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  int v12; // r9d
  const GUID *v13; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  PSRWLOCK *v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  int v18; // [rsp+6Ch] [rbp+13h]
  _BYTE v19[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]
  int v23; // [rsp+D0h] [rbp+77h] BYREF

  v23 = a3;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    SRWLock);
  v5 = *((_QWORD *)this + 6);
  v6 = wil::details::cloud_store_telemetry::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v6 + 1), 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v5 + 8));
  else
    *(_QWORD *)(v5 + 8) = 0LL;
  v7 = SRWLock[0];
  *(_DWORD *)v5 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = wil::details::cloud_store_telemetry::Instance();
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v17 = 4;
    v16 = SRWLock;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    v22 = 0;
    v20 = &v23;
    v21 = v12;
    v13 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v10, &unk_18068EEA5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (wil::details::cloud_store_telemetry::Load *)((char *)this + 8),
      v9);
}
