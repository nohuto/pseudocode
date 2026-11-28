/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801138C8
 * Callers:
 *     _lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_::operator() @ 0x1801294F0 (_lambda_fc738e1cf6d0364fbee4afb9f38cb5b5_--operator().c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x1802BC64C (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  _DWORD *Local; // rax
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+54h] [rbp-2Ch]
  void *v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+64h] [rbp-1Ch]
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]

  if ( **(_DWORD **)(a1 + 48) == 1 )
  {
    v4 = *((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      v21 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v20 = 4;
      v9 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      EventDescriptor.Keyword = 0LL;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v4 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A0410 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v4 + 32);
      v14 = *UserData;
      v16 = &unk_1806A041B;
      v15 = 2;
      v17 = 44;
      v18 = 1;
      EventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v5 = *(_QWORD *)(a1 + 48);
    *(_BYTE *)(a2 + 24) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v5 + 40);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v5 + 48);
    if ( *(_BYTE *)(v5 + 64) )
      wil::details::StoredCallContextInfo::AssignMessage(
        (wil::details::StoredCallContextInfo *)a2,
        *(const unsigned __int16 **)(v5 + 56));
    else
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v5 + 56);
    v6 = (_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 40) = a1;
    *(_QWORD *)(a2 + 64) = a2;
    if ( wil::details::g_pThreadFailureCallbacks )
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v5, 1);
    else
      Local = 0LL;
    *v6 = Local;
    if ( Local )
    {
      *(_QWORD *)(a2 + 48) = *(_QWORD *)Local;
      *(_QWORD *)Local = v6;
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
