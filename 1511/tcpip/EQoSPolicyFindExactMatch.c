/*
 * XREFs of EQoSPolicyFindExactMatch @ 0x1C00B2698
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014791C (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0147AD4 (QimUDPFindExactMatch.c)
 * Callees:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B2088 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSMatchNetPolicy @ 0x1C00B2A80 (EQoSMatchNetPolicy.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 */

__int64 __fastcall EQoSPolicyFindExactMatch(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int v5; // eax
  __int64 v6; // r8
  void *v7; // r14
  __int64 *i; // rdi
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  signed __int32 v12; // eax
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)a2 |= 1u;
  if ( (*(_BYTE *)a1 & 0x7F) != 0x7F
    || (v4 = *(_WORD *)(a1 + 20), v4 != 23) && v4 != 2
    || !*(_QWORD *)(a1 + 48)
    || !*(_QWORD *)(a1 + 56)
    || (v5 = *(_DWORD *)(a1 + 28), v5 != 6) && v5 != 17
    || !*(_QWORD *)(a1 + 32)
    || !*(_QWORD *)(a1 + 40) )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    result = (unsigned int)EQoSPolicyEpoch;
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    return result;
  }
  _InterlockedIncrement(&dword_1C01BB248);
  if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
  {
    _InterlockedDecrement(&dword_1C01BB248);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &LockHandle);
    _InterlockedIncrement(&dword_1C01BB248);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = *(void **)(a1 + 56);
  if ( v7 )
  {
    for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
    {
      v9 = (void *)i[4];
      if ( !v9 )
        break;
      if ( RtlEqualSid(v9, v7) )
        goto LABEL_15;
    }
  }
  else
  {
    i = (__int64 *)qword_1C01BB258;
    if ( (__int64 *)qword_1C01BB258 != &EQoSPolicyTableList && !*(_QWORD *)(qword_1C01BB258 + 32) )
      goto LABEL_15;
  }
  i = 0LL;
LABEL_15:
  if ( i && (v10 = EQoSMatchNetPolicy(i, a1), (v6 = v10) != 0) )
  {
    v11 = *(_QWORD *)(v10 + 136);
    do
      v12 = *(_DWORD *)(v11 + 32);
    while ( (v12 & 1) == 0 && v12 != _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 32), v12 + 2, v12) );
    v13 = *(_QWORD *)(v6 + 136);
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)(a2 + 8) = v13;
  if ( !v13 )
    *(_QWORD *)(a2 + 8) = EQoSpPolicyFindExactMatchByType(a1, 0);
  result = (unsigned int)EQoSPolicyEpoch;
  *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_1C01BB248);
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 )
  {
    result = EQoSGetQoSProfileFlowHandle(v15, *(_QWORD *)(a1 + 8), v6, 0LL);
    *(_QWORD *)(a2 + 16) = result;
    if ( ((result + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      if ( result == -1 )
        --*(_DWORD *)(a2 + 24);
      v16 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 16) = 0LL;
      result = EQoSDereferenceQoSProfile(v16);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return result;
}
