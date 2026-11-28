/*
 * XREFs of ?StartActivity@OnRequestNavigateToView@ViewManagerInteropTraceLogging@@QEAAXKKK@Z @ 0x18012BD98
 * Callers:
 *     ??$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@@OnRequestNavigateToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0AEAW4ViewActivationFlags@Navigation@@@Z @ 0x18012BFD8 (--$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@@OnRequestNavigateToView@ViewManagerIntero.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall ViewManagerInteropTraceLogging::OnRequestNavigateToView::StartActivity(
        ViewManagerInteropTraceLogging::OnRequestNavigateToView *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  __int64 v11; // r8
  REGHANDLE v12; // rcx
  BOOL fPending; // [rsp+38h] [rbp-69h] BYREF
  DWORD v14; // [rsp+3Ch] [rbp-65h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-61h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *v18; // [rsp+68h] [rbp-39h] BYREF
  int v19; // [rsp+70h] [rbp-31h]
  int v20; // [rsp+74h] [rbp-2Dh]
  void *v21; // [rsp+78h] [rbp-29h]
  int v22; // [rsp+80h] [rbp-21h]
  int v23; // [rsp+84h] [rbp-1Dh]
  DWORD *v24; // [rsp+88h] [rbp-19h]
  int v25; // [rsp+90h] [rbp-11h]
  int v26; // [rsp+94h] [rbp-Dh]
  int *v27; // [rsp+98h] [rbp-9h]
  int v28; // [rsp+A0h] [rbp-1h]
  int v29; // [rsp+A4h] [rbp+3h]
  int *v30; // [rsp+A8h] [rbp+7h]
  int v31; // [rsp+B0h] [rbp+Fh]
  int v32; // [rsp+B4h] [rbp+13h]
  int *v33; // [rsp+B8h] [rbp+17h]
  int v34; // [rsp+C0h] [rbp+1Fh]
  int v35; // [rsp+C4h] [rbp+23h]
  int v36; // [rsp+110h] [rbp+6Fh] BYREF
  int v37; // [rsp+118h] [rbp+77h] BYREF
  int v38; // [rsp+120h] [rbp+7Fh] BYREF

  v38 = a4;
  v37 = a3;
  v36 = a2;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v5 = *((_QWORD *)this + 6);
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
    *(_QWORD *)(v5 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v5 + 8));
  v6 = SRWLock;
  *(_DWORD *)v5 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v8 = *((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v14 = CurrentThreadId;
    v24 = &v14;
    v27 = &v36;
    v30 = &v37;
    v33 = &v38;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    v34 = 4;
    v10 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v11 = *((_QWORD *)this + 6);
    v18 = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069EE29 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v12 = *(_QWORD *)(v8 + 32);
    v19 = *v18;
    v21 = &unk_18069EE34;
    v20 = 2;
    v22 = 114;
    v23 = 1;
    EventWriteTransfer(v12, &EventDescriptor, (LPCGUID)(v11 + 8), v10, 6u, (PEVENT_DATA_DESCRIPTOR)&v18);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (ViewManagerInteropTraceLogging::OnRequestNavigateToView *)((char *)this + 8),
      v7);
}
