/*
 * XREFs of ?StartActivity@RequestNavigateToView@ViewManagerInteropTraceLogging@@QEAAXKKKH@Z @ 0x18012BA28
 * Callers:
 *     ??$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@H@RequestNavigateToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0AEAW4ViewActivationFlags@Navigation@@$$QEAH@Z @ 0x18012BF64 (--$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@H@RequestNavigateToView@ViewManagerInterop.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall ViewManagerInteropTraceLogging::RequestNavigateToView::StartActivity(
        ViewManagerInteropTraceLogging::RequestNavigateToView *this,
        int a2,
        int a3,
        int a4,
        char a5)
{
  __int64 v6; // rdi
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  __int64 v12; // r8
  REGHANDLE v13; // rcx
  BOOL fPending; // [rsp+38h] [rbp-81h] BYREF
  DWORD v15; // [rsp+3Ch] [rbp-7Dh] BYREF
  LPVOID Context; // [rsp+40h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-51h] BYREF
  int v20; // [rsp+70h] [rbp-49h]
  int v21; // [rsp+74h] [rbp-45h]
  void *v22; // [rsp+78h] [rbp-41h]
  int v23; // [rsp+80h] [rbp-39h]
  int v24; // [rsp+84h] [rbp-35h]
  DWORD *v25; // [rsp+88h] [rbp-31h]
  int v26; // [rsp+90h] [rbp-29h]
  int v27; // [rsp+94h] [rbp-25h]
  int *v28; // [rsp+98h] [rbp-21h]
  int v29; // [rsp+A0h] [rbp-19h]
  int v30; // [rsp+A4h] [rbp-15h]
  int *v31; // [rsp+A8h] [rbp-11h]
  int v32; // [rsp+B0h] [rbp-9h]
  int v33; // [rsp+B4h] [rbp-5h]
  int *v34; // [rsp+B8h] [rbp-1h]
  int v35; // [rsp+C0h] [rbp+7h]
  int v36; // [rsp+C4h] [rbp+Bh]
  char *v37; // [rsp+C8h] [rbp+Fh]
  int v38; // [rsp+D0h] [rbp+17h]
  int v39; // [rsp+D4h] [rbp+1Bh]
  int v40; // [rsp+120h] [rbp+67h] BYREF
  int v41; // [rsp+128h] [rbp+6Fh] BYREF
  int v42; // [rsp+130h] [rbp+77h] BYREF

  v42 = a4;
  v41 = a3;
  v40 = a2;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v6 = *((_QWORD *)this + 6);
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
    *(_QWORD *)(v6 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  v7 = SRWLock;
  *(_DWORD *)v6 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v9 = *((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v15 = CurrentThreadId;
    v25 = &v15;
    v28 = &v40;
    v31 = &v41;
    v34 = &v42;
    v37 = &a5;
    v26 = 4;
    v29 = 4;
    v32 = 4;
    v35 = 4;
    v38 = 4;
    v11 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v12 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069DC91 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v13 = *(_QWORD *)(v9 + 32);
    v20 = *UserData;
    v22 = &unk_18069DC9C;
    v21 = 2;
    v23 = 136;
    v24 = 1;
    EventWriteTransfer(v13, &EventDescriptor, (LPCGUID)(v12 + 8), v11, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (ViewManagerInteropTraceLogging::RequestNavigateToView *)((char *)this + 8),
      v8);
}
