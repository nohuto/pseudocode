/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C013E2F8
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C0002610 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetSecurity @ 0x1C0004024 (WfpAlepSetSecurity.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001B7B0 (WfpAleProcessPostClassifySocketOptions.c)
 * Callees:
 *     WfpAleReleaseCredentialInformation @ 0x1C0002590 (WfpAleReleaseCredentialInformation.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAlepDeactivateFilters @ 0x1C013E7DC (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C013E930 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleDereferenceSecureSocketPolicy(char *ListEntry)
{
  _SLIST_ENTRY *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  char *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_SLIST_ENTRY *)*((_QWORD *)ListEntry + 14);
  if ( v2 )
    WfpAleReleaseCredentialInformation((volatile signed __int32 *)v2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( ListEntry[4] )
    {
      v4 = WfpAlepDeactivateFilters(ListEntry);
      if ( v4
        || (v4 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, (PSLIST_ENTRY *)&v8)) != 0 )
      {
        WfpReportError(v4, (int)"WfpAlepSecureSocketDelete");
      }
      else
      {
        v5 = (char *)v8;
        memset(v8, 0, 0x38uLL);
        *(_DWORD *)v5 = 2;
        *(_OWORD *)(v5 + 24) = *(_OWORD *)(ListEntry + 12);
        *(_OWORD *)(v5 + 40) = *(_OWORD *)(ListEntry + 28);
        *((_DWORD *)v5 + 4) = 1;
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&policyUpdateWorkQueue, v5 + 8);
        else
          WfpAlepPolicyUpdateWorkQueueRoutine(v5 + 8);
      }
    }
    v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v6 >= *(_DWORD *)socketPolicyPPLookasideList )
      v6 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
    v7 = *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v6);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)socketPolicyPPLookasideList,
        *(_QWORD *)(*((_QWORD *)socketPolicyPPLookasideList + 4) + 8 * v6));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, (PSLIST_ENTRY)ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v7 + 32);
      return (*(__int64 (__fastcall **)(char *, __int64))(v7 + 56))(ListEntry, v7);
    }
  }
  return result;
}
