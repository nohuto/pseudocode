/*
 * XREFs of ?StartActivity@GetViewClientExtensionMapPropertyAsBool@ViewManagerInteropTraceLogging@@QEAAXPEAXPEBG@Z @ 0x1801239A0
 * Callers:
 *     ??$Start@PEAUIShellView@Server@Navigation@@PEBG@GetViewClientExtensionMapPropertyAsBool@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAPEAUIShellView@Server@Navigation@@$$QEAPEBG@Z @ 0x180125DD4 (--$Start@PEAUIShellView@Server@Navigation@@PEBG@GetViewClientExtensionMapPropertyAsBool@ViewMana.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180080470 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool::StartActivity(
        ViewManagerInteropTraceLogging::GetViewClientExtensionMapPropertyAsBool *this,
        void *a2,
        const WCHAR *a3)
{
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  const GUID *v11; // rax
  __int64 v12; // r8
  REGHANDLE v13; // rcx
  char *v14; // rbx
  _DWORD *Local; // rcx
  BOOL fPending; // [rsp+30h] [rbp-69h] BYREF
  BOOL v17; // [rsp+34h] [rbp-65h] BYREF
  int v18; // [rsp+38h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-59h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-51h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-29h] BYREF
  int v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+7Ch] [rbp-1Dh]
  void *v26; // [rsp+80h] [rbp-19h]
  int v27; // [rsp+88h] [rbp-11h]
  int v28; // [rsp+8Ch] [rbp-Dh]
  int *v29; // [rsp+90h] [rbp-9h]
  __int64 v30; // [rsp+98h] [rbp-1h]
  void **v31; // [rsp+A0h] [rbp+7h]
  __int64 v32; // [rsp+A8h] [rbp+Fh]
  const WCHAR *v33; // [rsp+B0h] [rbp+17h]
  int v34; // [rsp+B8h] [rbp+1Fh]
  int v35; // [rsp+BCh] [rbp+23h]
  void *v36; // [rsp+108h] [rbp+6Fh] BYREF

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
  if ( (`ViewManagerInteropLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ViewManagerInteropLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ViewManagerInteropLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, &v17, &v20);
  if ( v17 )
  {
    v20 = qword_180787970;
    qword_180787970[0] = &ViewManagerInteropLogging::`vftable';
    qword_180787988 = (__int64)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787970,
      (const struct _TlgProvider_t *const)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, qword_180787970);
  }
  v8 = *((_QWORD *)v20 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(v10) = GetCurrentThreadId();
    v30 = 4LL;
    v9 = &pszDefault;
    v18 = v10;
    v29 = &v18;
    v31 = &v36;
    LODWORD(v10) = 0;
    v32 = 8LL;
    if ( a3 )
    {
      v9 = a3;
      v10 = -1LL;
      do
        ++v10;
      while ( a3[v10] );
    }
    v33 = v9;
    v34 = 2 * v10 + 2;
    v35 = 0;
    v11 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v12 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v13 = *(_QWORD *)(v8 + 32);
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069F3C9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v24 = *UserData;
    v26 = &unk_18069F3D4;
    v25 = 2;
    v27 = 78;
    v28 = 1;
    EventWriteTransfer(v13, &EventDescriptor, (LPCGUID)(v12 + 8), v11, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v14 = (char *)this + 8;
    if ( *((_DWORD *)v14 + 6) )
      __fastfail(7u);
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v7, 1);
    else
      Local = 0LL;
    *(_QWORD *)v14 = Local;
    if ( Local )
    {
      *((_QWORD *)v14 + 2) = *(_QWORD *)Local;
      *(_QWORD *)Local = v14;
      *((_DWORD *)v14 + 6) = GetCurrentThreadId();
    }
  }
}
