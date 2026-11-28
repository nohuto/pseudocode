/*
 * XREFs of ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x18004A408
 * Callers:
 *     ??$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI$$QEA_N2AEA_N@Z @ 0x18004A1C8 (--$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA-.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180112B84 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StartActivity(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        bool a5,
        bool a6,
        bool a7)
{
  __int64 v10; // rdi
  const struct _TlgProvider_t *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  struct SingleViewExperienceLogging *v13; // rax
  const struct _TlgProvider_t *v14; // rdi
  DWORD CurrentThreadId; // eax
  int v16; // r10d
  const GUID *v17; // rax
  BOOL fPending; // [rsp+30h] [rbp-B1h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-A9h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+40h] [rbp-A1h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-91h] BYREF
  BOOL *p_fPending; // [rsp+70h] [rbp-71h]
  int v23; // [rsp+78h] [rbp-69h]
  int v24; // [rsp+7Ch] [rbp-65h]
  _BYTE v25[16]; // [rsp+80h] [rbp-61h] BYREF
  _BYTE v26[16]; // [rsp+90h] [rbp-51h] BYREF
  int *v27; // [rsp+A0h] [rbp-41h]
  int v28; // [rsp+A8h] [rbp-39h]
  int v29; // [rsp+ACh] [rbp-35h]
  bool *v30; // [rsp+B0h] [rbp-31h]
  int v31; // [rsp+B8h] [rbp-29h]
  int v32; // [rsp+BCh] [rbp-25h]
  bool *v33; // [rsp+C0h] [rbp-21h]
  int v34; // [rsp+C8h] [rbp-19h]
  int v35; // [rsp+CCh] [rbp-15h]
  bool *v36; // [rsp+D0h] [rbp-11h]
  int v37; // [rsp+D8h] [rbp-9h]
  int v38; // [rsp+DCh] [rbp-5h]
  int v39; // [rsp+148h] [rbp+67h] BYREF

  v39 = a4;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    SRWLock);
  v10 = *((_QWORD *)this + 6);
  if ( (`SingleViewExperienceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807870F8;
    qword_1807870F8[0] = &SingleViewExperienceLogging::`vftable';
    qword_180787110 = (__int64)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807870F8,
      (const struct _TlgProvider_t *const)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, qword_1807870F8);
  }
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(v11, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v10 + 8));
  else
    *(_QWORD *)(v10 + 8) = 0LL;
  v12 = SRWLock[0];
  *(_DWORD *)v10 = 1;
  if ( v12 )
    ReleaseSRWLockExclusive(v12);
  v13 = SingleViewExperienceLogging::Instance();
  v14 = (const struct _TlgProvider_t *)*((_QWORD *)v13 + 1);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v13 + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    fPending = CurrentThreadId;
    v23 = 4;
    p_fPending = &fPending;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, a3);
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v30 = &a5;
    v33 = &a6;
    v36 = &a7;
    v27 = &v39;
    v28 = v16;
    v31 = 1;
    v34 = 1;
    v37 = 1;
    v17 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v14, &unk_18068A153, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v17, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
