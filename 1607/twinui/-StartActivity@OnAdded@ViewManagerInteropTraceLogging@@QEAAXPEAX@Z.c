/*
 * XREFs of ?StartActivity@OnAdded@ViewManagerInteropTraceLogging@@QEAAXPEAX@Z @ 0x18012AE18
 * Callers:
 *     ??$Start@PEAUIShellView@Server@Navigation@@@OnAdded@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAPEAUIShellView@Server@Navigation@@@Z @ 0x18012B104 (--$Start@PEAUIShellView@Server@Navigation@@@OnAdded@ViewManagerInteropTraceLogging@@SA-AV01@$$QE.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall ViewManagerInteropTraceLogging::OnAdded::StartActivity(
        ViewManagerInteropTraceLogging::OnAdded *this,
        void *a2)
{
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // r8
  REGHANDLE v10; // rcx
  ULONG UserDataCount; // r10d
  BOOL fPending; // [rsp+30h] [rbp-39h] BYREF
  DWORD v13; // [rsp+34h] [rbp-35h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-31h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-9h] BYREF
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  void *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  DWORD *v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+8Ch] [rbp+23h]
  void **v26; // [rsp+90h] [rbp+27h]
  int v27; // [rsp+98h] [rbp+2Fh]
  int v28; // [rsp+9Ch] [rbp+33h]
  void *v29; // [rsp+D8h] [rbp+6Fh] BYREF

  v29 = a2;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v3 = *((_QWORD *)this + 6);
  if ( (`ViewManagerInteropLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ViewManagerInteropLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ViewManagerInteropLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787970;
    qword_180787970[0] = &ViewManagerInteropLogging::`vftable';
    qword_180787988 = (__int64)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787970,
      (const struct _TlgProvider_t *const)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, qword_180787970);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)(v3 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v3 + 8));
  v4 = SRWLock;
  *(_DWORD *)v3 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v6 = *((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v25 = 0;
    v28 = 0;
    v13 = CurrentThreadId;
    v23 = &v13;
    v26 = &v29;
    v24 = 4;
    v27 = 8;
    v8 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v9 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v6 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069F03C - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v10 = *(_QWORD *)(v6 + 32);
    v18 = *UserData;
    v20 = &unk_18069F047;
    v19 = 2;
    v21 = 41;
    v22 = 1;
    EventWriteTransfer(v10, &EventDescriptor, (LPCGUID)(v9 + 8), v8, UserDataCount, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (ViewManagerInteropTraceLogging::OnAdded *)((char *)this + 8),
      v5);
}
