/*
 * XREFs of ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805CC160
 * Callers:
 *     ?InsertEmptyColumn@CCellArrayManager@@UEAAJUCRect@Geometry@@_N@Z @ 0x1805CB800 (-InsertEmptyColumn@CCellArrayManager@@UEAAJUCRect@Geometry@@_N@Z.c)
 *     ?InsertItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z @ 0x1805CB840 (-InsertItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z.c)
 *     ?MoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z @ 0x1805CBA70 (-MoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z.c)
 *     ?RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805CBD60 (-RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SaveExistingCellArray@CCellArrayManager@@AEAAJXZ @ 0x1805CC614 (-_SaveExistingCellArray@CCellArrayManager@@AEAAJXZ.c)
 */

__int64 __fastcall CCellArrayManager::_EnsureWorkingWithTemporaryChanges(CCellArrayManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 11) )
    return 0LL;
  v1 = CCellArrayManager::_SaveExistingCellArray(this);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x243,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
