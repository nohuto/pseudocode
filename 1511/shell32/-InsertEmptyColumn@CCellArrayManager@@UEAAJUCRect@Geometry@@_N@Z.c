/*
 * XREFs of ?InsertEmptyColumn@CCellArrayManager@@UEAAJUCRect@Geometry@@_N@Z @ 0x1805CB800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805CC160 (-_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ.c)
 */

__int64 __fastcall CCellArrayManager::InsertEmptyColumn(CCellArrayManager *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CCellArrayManager::_EnsureWorkingWithTemporaryChanges(a1);
  v2 = v1;
  if ( v1 >= 0 )
    return 2147500033LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xF0,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
