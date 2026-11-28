/*
 * XREFs of NtfsDereferenceQuotaControlBlock @ 0x1C01AC540
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C01ACD90 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01AD170 (NtfsMarkUserLimit.c)
 *     NtfsReleaseQuotaControl @ 0x1C01ADD94 (NtfsReleaseQuotaControl.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01CC35C (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01D11F0 (TxfPurgeTxfQuotaReferences.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID *a2, char a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  PVOID v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4476);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4584));
  if ( v6 == *(_DWORD *)(a1 + 4476) )
  {
    v7 = *a2;
    Buffer = *a2;
    goto LABEL_9;
  }
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4480), (char *)&v9 + 116);
  Buffer = v7;
  if ( v7 )
  {
LABEL_9:
    if ( !v7[3] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4476));
      v8 = Buffer;
      ExFreePoolWithTag(*((PVOID *)Buffer + 5), 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4480), v8);
    }
  }
  if ( !a3 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4584));
  *a2 = 0LL;
}
