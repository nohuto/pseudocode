/*
 * XREFs of ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z @ 0x18012A268
 * Callers:
 *     ??$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG00@Z @ 0x1801297D4 (--$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG00@Z.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180112B84 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall SingleViewExperienceTelemetry::Reactivate::StartActivity(
        SingleViewExperienceTelemetry::Reactivate *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  char *v12; // rbx
  _DWORD *Local; // rcx
  DWORD CurrentThreadId; // eax
  const GUID *v15; // rax
  __int64 v16; // r8
  REGHANDLE v17; // rcx
  BOOL fPending; // [rsp+30h] [rbp-89h] BYREF
  BOOL v19; // [rsp+34h] [rbp-85h] BYREF
  DWORD v20; // [rsp+38h] [rbp-81h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-79h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-71h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-49h] BYREF
  int v26; // [rsp+78h] [rbp-41h]
  int v27; // [rsp+7Ch] [rbp-3Dh]
  void *v28; // [rsp+80h] [rbp-39h]
  int v29; // [rsp+88h] [rbp-31h]
  int v30; // [rsp+8Ch] [rbp-2Dh]
  DWORD *v31; // [rsp+90h] [rbp-29h]
  int v32; // [rsp+98h] [rbp-21h]
  int v33; // [rsp+9Ch] [rbp-1Dh]
  char v34[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v35[16]; // [rsp+B0h] [rbp-9h] BYREF
  char v36[16]; // [rsp+C0h] [rbp+7h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v8 = *((_QWORD *)this + 6);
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
  if ( **((_DWORD **)Context + 1) > 5u )
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  else
    *(_QWORD *)(v8 + 8) = 0LL;
  v9 = SRWLock;
  *(_DWORD *)v8 = 1;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  if ( (`SingleViewExperienceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, &v19, &v22);
  if ( v19 )
  {
    v22 = qword_1807870F8;
    qword_1807870F8[0] = &SingleViewExperienceLogging::`vftable';
    qword_180787110 = (__int64)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807870F8,
      (const struct _TlgProvider_t *const)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, qword_1807870F8);
  }
  v11 = *((_QWORD *)v22 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v33 = 0;
    v20 = CurrentThreadId;
    v32 = 4;
    v31 = &v20;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, a4);
    v15 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v16 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18068BBE7 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v17 = *(_QWORD *)(v11 + 32);
    v26 = *UserData;
    v28 = &unk_18068BBF2;
    v27 = 2;
    v29 = 68;
    v30 = 1;
    EventWriteTransfer(v17, &EventDescriptor, (LPCGUID)(v16 + 8), v15, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v12 = (char *)this + 8;
    if ( *((_DWORD *)v12 + 6) )
      __fastfail(7u);
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v10, 1);
    else
      Local = 0LL;
    *(_QWORD *)v12 = Local;
    if ( Local )
    {
      *((_QWORD *)v12 + 2) = *(_QWORD *)Local;
      *(_QWORD *)Local = v12;
      *((_DWORD *)v12 + 6) = GetCurrentThreadId();
    }
  }
}
