/*
 * XREFs of FsLibUnlockRangeShared @ 0x1C001F83C
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRange @ 0x1C005241C (FsLibUnlockRange.c)
 * Callees:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00013C4 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     FsLibFindFirstOverlappingSharedRangeNode @ 0x1C001F978 (FsLibFindFirstOverlappingSharedRangeNode.c)
 *     FsLibSplitRangeLocks @ 0x1C001FB60 (FsLibSplitRangeLocks.c)
 */

__int64 __fastcall FsLibUnlockRangeShared(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v6; // al
  KSPIN_LOCK v7; // rcx
  unsigned int v8; // ebx
  KIRQL v9; // r12
  __int64 FirstOverlappingSharedRangeNode; // rax
  _RTL_SPLAY_LINKS *v11; // r9
  _QWORD *v12; // rdi
  _QWORD *v13; // rsi
  _QWORD *v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  bool v17; // cc
  unsigned __int64 v19; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v3 = *a1;
  v20 = a2;
  v6 = KeAcquireSpinLockRaiseToDpc(v3);
  v7 = v3[1];
  v8 = 0;
  v9 = v6;
  if ( v7 )
  {
    v19 = a2 + a3 - 1;
    FirstOverlappingSharedRangeNode = FsLibFindFirstOverlappingSharedRangeNode(
                                        v7,
                                        (unsigned int)&v20,
                                        (unsigned int)&v19,
                                        0,
                                        0LL);
    v11 = (_RTL_SPLAY_LINKS *)FirstOverlappingSharedRangeNode;
    if ( FirstOverlappingSharedRangeNode )
    {
      v12 = (_QWORD *)(FirstOverlappingSharedRangeNode - 24);
      v19 = 0LL;
      v13 = *(_QWORD **)(FirstOverlappingSharedRangeNode - 24);
      v14 = (_QWORD *)(FirstOverlappingSharedRangeNode - 24);
      v15 = 0LL;
      while ( v13 )
      {
        v16 = v13[1];
        v17 = v16 <= a2;
        if ( v16 == a2 )
        {
          if ( v13[2] == a3 )
          {
            if ( *v14 == v12[6] )
              v12[6] = v14;
            *v14 = *v13;
            if ( v14 == v12 && !*v12 )
            {
              v3[1] = (KSPIN_LOCK)RtlDelete(v11);
              ExFreeToNPagedLookasideList(&FsLibRangeLockTreeNodeLookasideList, v12);
              v12 = 0LL;
            }
            if ( v12 )
              FsLibSplitRangeLocks(v12, v14, v13 + 4, &v19);
            ExFreeToNPagedLookasideList(&FsLibSharedRangeLockLookasideList, v13);
            if ( v3[3] )
              FsLibPrivateCheckWaitingRangeLocks((__int64)v3, (__int64)v3);
            goto LABEL_16;
          }
          v17 = v16 <= a2;
        }
        if ( !v17 )
          break;
        v14 = v13;
        if ( v15 < v13[4] )
          v15 = v13[4];
        v13 = (_QWORD *)*v13;
        v19 = v15;
      }
    }
    v8 = -1073741698;
LABEL_16:
    KeReleaseSpinLock(v3, v9);
    return v8;
  }
  else
  {
    KeReleaseSpinLock(v3, v6);
    return 3221225598LL;
  }
}
