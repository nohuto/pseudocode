/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C00010F4
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00013C4 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRange @ 0x1C001F3B4 (FsLibLockRange.c)
 * Callees:
 *     FsLibFindFirstOverlappingExclusiveRangeNode @ 0x1C00012F8 (FsLibFindFirstOverlappingExclusiveRangeNode.c)
 *     FsLibFindFirstOverlappingSharedRangeNode @ 0x1C001F978 (FsLibFindFirstOverlappingSharedRangeNode.c)
 *     FsLibFindFirstOverlapInRangeNode @ 0x1C00523D4 (FsLibFindFirstOverlapInRangeNode.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, __int64 a2)
{
  _RTL_SPLAY_LINKS *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 FirstOverlappingSharedRangeNode; // rax
  PRTL_SPLAY_LINKS v9; // rax
  __int64 FirstOverlappingExclusiveRangeNode; // rax
  __int64 v11; // rax
  PRTL_SPLAY_LINKS Links; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  Links = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 )
  {
    FirstOverlappingSharedRangeNode = FsLibFindFirstOverlappingSharedRangeNode(
                                        v5,
                                        a2,
                                        (int)a2 + 24,
                                        (unsigned int)&Links,
                                        0LL);
    if ( FirstOverlappingSharedRangeNode )
    {
      v11 = *(_BYTE *)(FirstOverlappingSharedRangeNode - 16)
          ? FsLibFindFirstOverlapInRangeNode(FirstOverlappingSharedRangeNode - 24, a2, a2 + 24)
          : *(_QWORD *)(FirstOverlappingSharedRangeNode - 24);
      if ( v11 && (*(_QWORD *)(a2 + 8) || *(_QWORD *)(v11 + 16)) )
        return 0;
    }
    v4 = Links;
    if ( Links )
    {
      v9 = RtlSplay(Links);
      v4 = 0LL;
      *(_QWORD *)(a1 + 8) = v9;
      Links = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    FirstOverlappingExclusiveRangeNode = FsLibFindFirstOverlappingExclusiveRangeNode(
                                           v6,
                                           a2,
                                           (int)a2 + 24,
                                           (unsigned int)&Links,
                                           0LL);
    if ( !FirstOverlappingExclusiveRangeNode
      || !*(_QWORD *)(a2 + 8) && !*(_QWORD *)(FirstOverlappingExclusiveRangeNode + 32) )
    {
      v4 = Links;
      goto LABEL_3;
    }
    return 0;
  }
LABEL_3:
  if ( v4 )
    *(_QWORD *)(a1 + 16) = RtlSplay(v4);
  return 1;
}
