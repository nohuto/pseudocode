/*
 * XREFs of NtfsNumberOfRunsInRange @ 0x1C000B7F8
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00919D0 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  char v6; // bp
  __int64 v7; // r14
  LONGLONG Vbn; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  v7 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( a2 != 1 || (a2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) != 0 )
  {
    *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(a2 + 40));
    if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(a2 + 40), &Vbn, &Lbn) )
    {
      if ( Vbn == *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) - **(_QWORD **)(a2 + 32) )
      {
LABEL_5:
        v6 = 1;
        goto LABEL_6;
      }
    }
    else if ( *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) < **(_QWORD **)(a2 + 32) )
    {
      goto LABEL_5;
    }
    ++*a3;
    goto LABEL_5;
  }
LABEL_6:
  ExReleaseAutoExpandPushLockShared(v7, 0LL);
  return v6;
}
