/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18008C2C0
 * Callers:
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x1802BC64C (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        __int64 a1,
        __int64 a2)
{
  _DWORD *Local; // rdi
  __int64 v5; // rbx
  const GUID *v6; // r8
  REGHANDLE v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  BOOL fPending; // [rsp+30h] [rbp-78h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-74h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-58h] BYREF
  int v16; // [rsp+58h] [rbp-50h]
  int v17; // [rsp+5Ch] [rbp-4Ch]
  void *v18; // [rsp+60h] [rbp-48h]
  int v19; // [rsp+68h] [rbp-40h]
  int v20; // [rsp+6Ch] [rbp-3Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-38h]
  __int64 v22; // [rsp+78h] [rbp-30h]

  if ( **(_DWORD **)(a1 + 48) == 1 )
  {
    if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_180787D50;
      qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
      qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180787D50,
        (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
    }
    Local = 0LL;
    v5 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v22 = 4LL;
      v6 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v5 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v7 = *(_QWORD *)(v5 + 32);
      EventDescriptor.Keyword = 0LL;
      v16 = *UserData;
      v18 = &unk_1806A041B;
      v17 = 2;
      v19 = 44;
      v20 = 1;
      EventWriteTransfer(v7, &EventDescriptor, v6, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v8 = *(_QWORD *)(a1 + 48);
    *(_BYTE *)(a2 + 24) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v8 + 40);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v8 + 48);
    if ( *(_BYTE *)(v8 + 64) )
      wil::details::StoredCallContextInfo::AssignMessage(
        (wil::details::StoredCallContextInfo *)a2,
        *(const unsigned __int16 **)(v8 + 56));
    else
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v8 + 56);
    v9 = (_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = a1;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = a2;
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v8, 1);
    *v9 = Local;
    if ( Local )
    {
      *(_QWORD *)(a2 + 48) = *(_QWORD *)Local;
      *(_QWORD *)Local = v9;
      *(_DWORD *)(a2 + 56) = GetCurrentThreadId();
    }
  }
  else
  {
    memset_0((void *)a2, 0, 0x20uLL);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = 0LL;
  }
  return a2;
}
