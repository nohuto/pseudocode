/*
 * XREFs of FsLibPrivateCheckForSharedRangeLockAccess @ 0x1C001FA54
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00013C4 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRange @ 0x1C001F3B4 (FsLibLockRange.c)
 * Callees:
 *     FsLibFindFirstOverlappingExclusiveRangeNode @ 0x1C00012F8 (FsLibFindFirstOverlappingExclusiveRangeNode.c)
 */

char __fastcall FsLibPrivateCheckForSharedRangeLockAccess(__int64 a1, unsigned __int64 *a2)
{
  _QWORD *v4; // rcx
  char v5; // bl
  PRTL_SPLAY_LINKS i; // rax
  PRTL_SPLAY_LINKS Links; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD **)(a1 + 16);
  v5 = 1;
  if ( v4 )
  {
    for ( i = (PRTL_SPLAY_LINKS)FsLibFindFirstOverlappingExclusiveRangeNode(v4, a2, a2 + 3, &Links, 0LL);
          i && i[1].Parent <= (_RTL_SPLAY_LINKS *)a2[3];
          i = RtlRealSuccessor(i) )
    {
      if ( a2[1] || i[1].LeftChild )
      {
        v5 = 0;
        break;
      }
    }
    if ( Links )
      *(_QWORD *)(a1 + 16) = RtlSplay(Links);
  }
  return v5;
}
