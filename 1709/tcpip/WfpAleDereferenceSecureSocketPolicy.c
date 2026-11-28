/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C00AB05C
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0012698 (WfpAlepSetSecurity.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00371D0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C00782CC (WfpAleProcessPostClassifySocketOptions.c)
 * Callees:
 *     WfpAleReleaseCredentialInformation @ 0x1C0012070 (WfpAleReleaseCredentialInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAlepDeactivateFilters @ 0x1C01502CC (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0150440 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleDereferenceSecureSocketPolicy(char *ListEntry)
{
  _SLIST_ENTRY *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  char *v9; // rdi
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_SLIST_ENTRY *)*((_QWORD *)ListEntry + 14);
  if ( v2 )
    WfpAleReleaseCredentialInformation((volatile signed __int32 *)v2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( ListEntry[4] )
    {
      v8 = WfpAlepDeactivateFilters(ListEntry);
      if ( v8
        || (v8 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, (PSLIST_ENTRY *)&v10)) != 0 )
      {
        WfpReportError(v8, (int)"WfpAlepSecureSocketDelete");
      }
      else
      {
        v9 = (char *)v10;
        memset(v10, 0, 0x38uLL);
        *(_DWORD *)v9 = 2;
        *(_OWORD *)(v9 + 24) = *(_OWORD *)(ListEntry + 12);
        *(_OWORD *)(v9 + 40) = *(_OWORD *)(ListEntry + 28);
        *((_DWORD *)v9 + 4) = 1;
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&policyUpdateWorkQueue, v9 + 8);
        else
          WfpAlepPolicyUpdateWorkQueueRoutine(v9 + 8);
      }
    }
    v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v5 = *((_QWORD *)socketPolicyPPLookasideList + 4);
    v6 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
    if ( v4 < *(_DWORD *)socketPolicyPPLookasideList )
      v6 = v4;
    v7 = *(_QWORD *)(v5 + 8 * v6);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList((__int64)socketPolicyPPLookasideList, *(_QWORD *)(v5 + 8 * v6));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) >= *(_WORD *)(v7 + 16) )
    {
      ++*(_DWORD *)(v7 + 32);
      return (*(__int64 (__fastcall **)(char *, __int64))(v7 + 56))(ListEntry, v7);
    }
    else
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, (PSLIST_ENTRY)ListEntry);
    }
  }
  return result;
}
