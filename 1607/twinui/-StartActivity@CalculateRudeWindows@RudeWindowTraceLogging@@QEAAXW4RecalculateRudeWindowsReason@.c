/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010E5E0
 * Callers:
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x18010E054 (--$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTrace.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

int __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // r15
  char v7; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  _DWORD *Local; // rax
  __int64 v13; // rbx
  const unsigned __int16 *const near *v14; // rcx
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  const GUID *v17; // rax
  __int64 v18; // r8
  REGHANDLE v19; // rcx
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // [rsp+30h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-75h] BYREF
  BOOL v26; // [rsp+38h] [rbp-71h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-69h] BYREF
  PSRWLOCK v28; // [rsp+48h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-59h] BYREF
  LPVOID v30; // [rsp+58h] [rbp-51h] BYREF
  __int64 v31; // [rsp+60h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-29h] BYREF
  int v34; // [rsp+88h] [rbp-21h]
  int v35; // [rsp+8Ch] [rbp-1Dh]
  void *v36; // [rsp+90h] [rbp-19h]
  int v37; // [rsp+98h] [rbp-11h]
  int v38; // [rsp+9Ch] [rbp-Dh]
  int *v39; // [rsp+A0h] [rbp-9h]
  __int64 v40; // [rsp+A8h] [rbp-1h]
  const WCHAR *v41; // [rsp+B0h] [rbp+7h]
  int v42; // [rsp+B8h] [rbp+Fh]
  int v43; // [rsp+BCh] [rbp+13h]
  __int64 *v44; // [rsp+C0h] [rbp+17h]
  __int64 v45; // [rsp+C8h] [rbp+1Fh]

  v3 = 0LL;
  v4 = a2;
  v24 = 0;
  if ( *(_QWORD *)(a1 + 304) )
  {
    v21 = *(_QWORD *)(a1 + 304);
    v7 = 1;
    if ( v21 )
      v22 = v21 + 8;
    else
      v22 = 0LL;
    wil::srwlock::lock_exclusive(v22 + 240, &v28);
    p_SRWLock = &v28;
  }
  else
  {
    v7 = 2;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  v9 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v7 & 1) != 0 && v28 )
    ReleaseSRWLockExclusive(v28);
  v10 = *(_QWORD *)(a1 + 48);
  if ( (`WindowManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `WindowManagementLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`WindowManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807870A0;
    qword_1807870A0[0] = &WindowManagementLogging::`vftable';
    qword_1807870B8 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807870A0,
      (const struct _TlgProvider_t *const)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1807870A0);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)(v10 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v10 + 8));
  *(_DWORD *)v10 = 1;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  if ( (`WindowManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `WindowManagementLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`WindowManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v26, &v30);
  if ( v26 )
  {
    v30 = qword_1807870A0;
    qword_1807870A0[0] = &WindowManagementLogging::`vftable';
    qword_1807870B8 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807870A0,
      (const struct _TlgProvider_t *const)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1807870A0);
  }
  LODWORD(Local) = (_DWORD)v30;
  v13 = *((_QWORD *)v30 + 1);
  if ( *(_DWORD *)v13 > 5u )
  {
    LODWORD(v16) = GetCurrentThreadId();
    v40 = 4LL;
    v14 = (&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
    v15 = &pszDefault;
    v24 = v16;
    v39 = &v24;
    LODWORD(v16) = 0;
    if ( v14 )
    {
      v15 = (const WCHAR *)v14;
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)v14 + v16) );
    }
    v41 = v15;
    v42 = 2 * v16 + 2;
    v44 = &v31;
    v43 = 0;
    v31 = a3;
    v45 = 8LL;
    v17 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    v18 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v19 = *(_QWORD *)(v13 + 32);
    UserData = *(unsigned __int16 **)(v13 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806977C4 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v34 = *UserData;
    v36 = &unk_1806977CF;
    v35 = 2;
    v37 = 73;
    v38 = 1;
    LODWORD(Local) = EventWriteTransfer(
                       v19,
                       &EventDescriptor,
                       (LPCGUID)(v18 + 8),
                       v17,
                       5u,
                       (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v20 = (_QWORD *)(a1 + 8);
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v11, 1);
      v3 = Local;
    }
    *v20 = v3;
    if ( v3 )
    {
      *(_QWORD *)(a1 + 24) = *v3;
      *v3 = v20;
      LODWORD(Local) = GetCurrentThreadId();
      *(_DWORD *)(a1 + 32) = (_DWORD)Local;
    }
  }
  return (int)Local;
}
