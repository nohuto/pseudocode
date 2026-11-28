/*
 * XREFs of sub_1802A1A20 @ 0x1802A1A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F754 @ 0x18013F754 (sub_18013F754.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802A1A20(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, __int64 a4)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18013F754(a4, 1u);
  if ( v4 < 0 )
    sub_180145174(
      (int)retaddr,
      432,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
  return 0LL;
}
