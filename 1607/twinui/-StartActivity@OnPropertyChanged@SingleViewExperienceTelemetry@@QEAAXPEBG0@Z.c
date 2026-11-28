/*
 * XREFs of ?StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x18011330C
 * Callers:
 *     ??$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x1801128DC (--$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180112B84 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::StartActivity(
        SingleViewExperienceTelemetry::OnPropertyChanged *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  __int64 v9; // rcx
  const struct _TlgProvider_t *Ptr; // rbx
  _QWORD *v11; // rbx
  _DWORD *Local; // rcx
  DWORD CurrentThreadId; // eax
  const GUID *v14; // rax
  BOOL fPending; // [rsp+30h] [rbp-49h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-41h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  LPVOID *p_Context; // [rsp+70h] [rbp-9h]
  int v20; // [rsp+78h] [rbp-1h]
  int v21; // [rsp+7Ch] [rbp+3h]
  _BYTE v22[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp+17h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v6 = *((_QWORD *)this + 6);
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
  v7 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u
    && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  }
  else
  {
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  v8 = SRWLock[0];
  *(_DWORD *)v6 = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  if ( (`SingleViewExperienceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, &fPending, (LPVOID *)SRWLock);
  if ( fPending )
  {
    SRWLock[0] = (PSRWLOCK)qword_1807870F8;
    qword_1807870F8[0] = &SingleViewExperienceLogging::`vftable';
    qword_180787110 = (__int64)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807870F8,
      (const struct _TlgProvider_t *const)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, qword_1807870F8);
  }
  Ptr = (const struct _TlgProvider_t *)SRWLock[0][1].Ptr;
  if ( *(_DWORD *)Ptr > 5u )
  {
    v9 = 0x200000000000LL;
    if ( (*((_QWORD *)Ptr + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)Ptr + 3) & 0x200000000000LL) == *((_QWORD *)Ptr + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v21 = 0;
      LODWORD(Context) = CurrentThreadId;
      v20 = 4;
      p_Context = &Context;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, a3);
      v14 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
      TlgWrite(Ptr, &unk_18068A307, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v11 = (_QWORD *)((char *)this + 8);
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v9, 1);
    else
      Local = 0LL;
    *v11 = Local;
    if ( Local )
    {
      *((_QWORD *)this + 3) = *(_QWORD *)Local;
      *(_QWORD *)Local = v11;
      *((_DWORD *)this + 8) = GetCurrentThreadId();
    }
  }
}
