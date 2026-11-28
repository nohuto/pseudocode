/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x1C00011B0
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRange @ 0x1C005241C (FsLibUnlockRange.c)
 * Callees:
 *     FsLibFindFirstOverlappingExclusiveRangeNode @ 0x1C00012F8 (FsLibFindFirstOverlappingExclusiveRangeNode.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00013C4 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(KSPIN_LOCK **a1, _RTL_SPLAY_LINKS *a2, _RTL_SPLAY_LINKS *a3)
{
  KSPIN_LOCK *v3; // rsi
  KIRQL v6; // al
  KSPIN_LOCK v7; // rcx
  unsigned int v8; // ebx
  KIRQL v9; // r15
  PRTL_SPLAY_LINKS i; // rax
  _RTL_SPLAY_LINKS *v11; // rdi
  _RTL_SPLAY_LINKS *Parent; // rax
  bool v13; // cc
  char *v15; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SPLAY_LINKS *v16; // [rsp+68h] [rbp+10h] BYREF

  v3 = *a1;
  v16 = a2;
  v6 = KeAcquireSpinLockRaiseToDpc(v3);
  v7 = v3[2];
  v8 = 0;
  v9 = v6;
  if ( v7 )
  {
    v15 = (char *)a2 + (_QWORD)a3 - 1;
    for ( i = (PRTL_SPLAY_LINKS)FsLibFindFirstOverlappingExclusiveRangeNode(
                                  v7,
                                  (unsigned int)&v16,
                                  (unsigned int)&v15,
                                  0,
                                  0LL); ; i = RtlRealSuccessor(v11) )
    {
      v11 = i;
      if ( !i )
        break;
      Parent = i[1].Parent;
      v13 = Parent <= a2;
      if ( Parent == a2 )
      {
        if ( v11[1].LeftChild == a3 )
        {
          v3[2] = (KSPIN_LOCK)RtlDelete(v11);
          ExFreeToNPagedLookasideList(&FsLibExclusiveRangeLockLookasideList, v11);
          if ( v3[3] )
            FsLibPrivateCheckWaitingRangeLocks(v3, v3);
          goto LABEL_8;
        }
        v13 = Parent <= a2;
      }
      if ( !v13 )
        break;
    }
  }
  v8 = -1073741698;
LABEL_8:
  KeReleaseSpinLock(v3, v9);
  return v8;
}
