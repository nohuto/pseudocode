/*
 * XREFs of HashAssociation @ 0x1800DF330
 * Callers:
 *     sub_1800DEF64 @ 0x1800DEF64 (sub_1800DEF64.c)
 *     SetProgIdAndHash @ 0x18052B570 (SetProgIdAndHash.c)
 * Callees:
 *     HashAssociationForVersion @ 0x1800E10FC (HashAssociationForVersion.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     HashAssociationWin10 @ 0x18052B424 (HashAssociationWin10.c)
 */

__int64 __fastcall HashAssociation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, __int64 a7)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 )
  {
    a5 = a7;
    v7 = HashAssociationWin10();
    v8 = v7;
    if ( v7 >= 0 )
      return v8;
    v10 = 537LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\lib\\userchoicehelpers\\userchoicehelpers.cpp",
      (const char *)(unsigned int)v7,
      a5);
    return v8;
  }
  v7 = HashAssociationForVersion();
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 541LL;
    goto LABEL_7;
  }
  return v8;
}
