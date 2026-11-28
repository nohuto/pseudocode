/*
 * XREFs of FsLibPrivateCheckForSharedRangeLockAccess @ 0x1C001E248
 * Callers:
 *     FsLibLockRange @ 0x1C001DD58 (FsLibLockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C004E654 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibFindFirstOverlappingExclusiveRangeNode @ 0x1C001E3C8 (FsLibFindFirstOverlappingExclusiveRangeNode.c)
 */

char __fastcall FsLibPrivateCheckForSharedRangeLockAccess(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char v5; // bl
  PRTL_SPLAY_LINKS i; // rax
  PRTL_SPLAY_LINKS Links; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 1;
  if ( v4 )
  {
    for ( i = (PRTL_SPLAY_LINKS)FsLibFindFirstOverlappingExclusiveRangeNode(
                                  v4,
                                  a2,
                                  (int)a2 + 24,
                                  (unsigned int)&Links,
                                  0LL);
          i && i[1].Parent <= (_RTL_SPLAY_LINKS *)*(_QWORD *)(a2 + 24);
          i = RtlRealSuccessor(i) )
    {
      if ( *(_QWORD *)(a2 + 8) || i[1].LeftChild )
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
