/*
 * XREFs of ?StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@W4JumpViewInvocationMethod@4567@@Z @ 0x180366968
 * Callers:
 *     ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@2345@@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@3456@@Z @ 0x180363DBC (--$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpVi.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@JumpViewProvider@@KAPEAV1@XZ @ 0x180365790 (-Instance@JumpViewProvider@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall JumpViewProvider::ShowJumpViewActivity::StartActivity(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        int a5)
{
  __int64 v9; // rdi
  struct JumpViewProvider *v10; // rax
  RTL_SRWLOCK *v11; // rcx
  struct JumpViewProvider *v12; // rax
  __int64 v13; // rdx
  const struct _TlgProvider_t *v14; // rdi
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v16; // rdx
  const WCHAR *v17; // rax
  const unsigned __int16 *v18; // rdx
  const WCHAR *v19; // rax
  const GUID *v20; // rax
  DWORD v21; // [rsp+30h] [rbp-61h] BYREF
  int v22; // [rsp+34h] [rbp-5Dh] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-59h] BYREF
  char pData[32]; // [rsp+40h] [rbp-51h] BYREF
  DWORD *v25; // [rsp+60h] [rbp-31h]
  int v26; // [rsp+68h] [rbp-29h]
  int v27; // [rsp+6Ch] [rbp-25h]
  char v28[16]; // [rsp+70h] [rbp-21h] BYREF
  char v29[16]; // [rsp+80h] [rbp-11h] BYREF
  int *v30; // [rsp+90h] [rbp-1h]
  int v31; // [rsp+98h] [rbp+7h]
  int v32; // [rsp+9Ch] [rbp+Bh]
  PSRWLOCK *p_SRWLock; // [rsp+A0h] [rbp+Fh]
  int v34; // [rsp+A8h] [rbp+17h]
  int v35; // [rsp+ACh] [rbp+1Bh]

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v9 = *(_QWORD *)(a1 + 48);
  v10 = JumpViewProvider::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v10 + 1), 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v9 + 8));
  else
    *(_QWORD *)(v9 + 8) = 0LL;
  v11 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v11 )
    ReleaseSRWLockExclusive(v11);
  v12 = JumpViewProvider::Instance();
  v14 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v27 = 0;
    v21 = CurrentThreadId;
    v25 = &v21;
    v26 = 4;
    v17 = (const WCHAR *)SQM::CensorAppID(a2, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v17);
    v19 = (const WCHAR *)SQM::CensorAppID(a3, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v19);
    v32 = 0;
    v35 = 0;
    v30 = &v22;
    LODWORD(SRWLock) = a5;
    p_SRWLock = &SRWLock;
    v22 = a4;
    v31 = 4;
    v34 = 4;
    v20 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v14, &unk_180687AEB, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v20, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8), v13);
}
