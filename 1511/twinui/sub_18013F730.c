/*
 * XREFs of sub_18013F730 @ 0x18013F730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F754 @ 0x18013F754 (sub_18013F754.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18013F730(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18013F754(a4, 0LL, a3);
  if ( v4 < 0 )
    sub_180145174(
      retaddr,
      418LL,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (unsigned int)v4);
  return 0LL;
}
