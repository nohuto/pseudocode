/*
 * XREFs of FsLibPrivateInsertRangeLock @ 0x1C001F5F0
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00013C4 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRange @ 0x1C001F3B4 (FsLibLockRange.c)
 * Callees:
 *     FsLibPrivateInsertExclusiveRangeLock @ 0x1C0001284 (FsLibPrivateInsertExclusiveRangeLock.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001F688 (FsLibPrivateInsertSharedRangeLock.c)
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
      FsLibPrivateInsertExclusiveRangeLock(a1, (_RTL_SPLAY_LINKS *)v7);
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
