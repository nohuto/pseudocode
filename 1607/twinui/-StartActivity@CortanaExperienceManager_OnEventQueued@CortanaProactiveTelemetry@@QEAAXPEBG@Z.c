/*
 * XREFs of ?StartActivity@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXPEBG@Z @ 0x1800F9128
 * Callers:
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x1800F8D54 (--$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA-AV01@$$QEAPEB.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::StartActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  char *v8; // rbx
  _DWORD *Local; // rcx
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  const GUID *v12; // rax
  __int64 v13; // r8
  REGHANDLE v14; // rcx
  ULONG UserDataCount; // r10d
  BOOL fPending; // [rsp+38h] [rbp-49h] BYREF
  BOOL v17; // [rsp+3Ch] [rbp-45h] BYREF
  DWORD CurrentThreadId; // [rsp+40h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-39h] BYREF
  LPVOID v20; // [rsp+50h] [rbp-31h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-9h] BYREF
  int v24; // [rsp+80h] [rbp-1h]
  int v25; // [rsp+84h] [rbp+3h]
  void *v26; // [rsp+88h] [rbp+7h]
  int v27; // [rsp+90h] [rbp+Fh]
  int v28; // [rsp+94h] [rbp+13h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp+17h]
  __int64 v30; // [rsp+A0h] [rbp+1Fh]
  const WCHAR *v31; // [rsp+A8h] [rbp+27h]
  int v32; // [rsp+B0h] [rbp+2Fh]
  int v33; // [rsp+B4h] [rbp+33h]

  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( (`CortanaProactiveLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180787C48;
    qword_180787C48 = &CortanaProactiveLogging::`vftable';
    qword_180787C60 = (__int64)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180787C48,
      (const struct _TlgProvider_t *const)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &qword_180787C48);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  if ( (`CortanaProactiveLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &v17, &v20);
  if ( v17 )
  {
    v20 = &qword_180787C48;
    qword_180787C48 = &CortanaProactiveLogging::`vftable';
    qword_180787C60 = (__int64)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180787C48,
      (const struct _TlgProvider_t *const)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &qword_180787C48);
  }
  v7 = *((_QWORD *)v20 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v10 = &pszDefault;
    p_CurrentThreadId = &CurrentThreadId;
    LODWORD(v11) = 0;
    v30 = 4LL;
    if ( a2 )
    {
      v10 = a2;
      v11 = -1LL;
      do
        ++v11;
      while ( a2[v11] );
    }
    v31 = v10;
    v32 = 2 * v11 + 2;
    v33 = 0;
    v12 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v13 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v14 = *(_QWORD *)(v7 + 32);
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180686EFA - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v24 = *UserData;
    v26 = &unk_180686F05;
    v25 = 2;
    v27 = 77;
    v28 = 1;
    EventWriteTransfer(v14, &EventDescriptor, (LPCGUID)(v13 + 8), v12, UserDataCount, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v8 = (char *)this + 8;
    if ( *((_DWORD *)v8 + 6) )
      __fastfail(7u);
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v6, 1);
    else
      Local = 0LL;
    *(_QWORD *)v8 = Local;
    if ( Local )
    {
      *((_QWORD *)v8 + 2) = *(_QWORD *)Local;
      *(_QWORD *)Local = v8;
      *((_DWORD *)v8 + 6) = GetCurrentThreadId();
    }
  }
}
