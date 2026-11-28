/*
 * XREFs of ?CommitChanges@CCellArrayManager@@UEAAJXZ @ 0x1805CB180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805CC0F0 (-_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ.c)
 *     ?_NotifyTileRemoved@CCellArrayManager@@AEAAXAEBU_GUID@@@Z @ 0x1805CC3C8 (-_NotifyTileRemoved@CCellArrayManager@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805CC6DC (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ.c)
 */

__int64 __fastcall CCellArrayManager::CommitChanges(CCellArrayManager *this)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CCellArrayManager::_ClearCommittedCellArray(this);
  v2 = *((_QWORD *)this + 15);
  if ( !v2 )
    v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    CCellArrayManager::_NotifyTileRemoved(this, (const struct _GUID *)((char *)this + 120));
    *(_OWORD *)((char *)this + 120) = xmmword_1806AF710;
  }
  v3 = CCellArrayManager::_ShrinkInfiniteDimensionEdges(this);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x125,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
