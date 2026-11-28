/*
 * XREFs of FsLibPrivateInsertRangeLock @ 0x1C001DF84
 * Callers:
 *     FsLibLockRange @ 0x1C001DD58 (FsLibLockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C004E654 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001E01C (FsLibPrivateInsertSharedRangeLock.c)
 *     FsLibPrivateInsertExclusiveRangeLock @ 0x1C001E364 (FsLibPrivateInsertExclusiveRangeLock.c)
 */

char __fastcall FsLibPrivateInsertRangeLock(__int64 a1, _OWORD *a2)
{
  char *v4; // rax
  void *v5; // rdi
  char *v7; // rax

  if ( (a2[1] & 1) != 0 )
  {
    v7 = (char *)ExAllocateFromNPagedLookasideList(&FsLibExclusiveRangeLockLookasideList);
    if ( v7 )
    {
      *(_OWORD *)(v7 + 24) = *a2;
      *(_OWORD *)(v7 + 40) = a2[1];
      FsLibPrivateInsertExclusiveRangeLock(a1, v7);
      return 1;
    }
  }
  else
  {
    v4 = (char *)ExAllocateFromNPagedLookasideList(&FsLibSharedRangeLockLookasideList);
    v5 = v4;
    if ( v4 )
    {
      *(_OWORD *)(v4 + 8) = *a2;
      *(_OWORD *)(v4 + 24) = a2[1];
      if ( (unsigned __int8)FsLibPrivateInsertSharedRangeLock(a1, v4) )
        return 1;
      ExFreeToNPagedLookasideList(&FsLibSharedRangeLockLookasideList, v5);
    }
  }
  return 0;
}
