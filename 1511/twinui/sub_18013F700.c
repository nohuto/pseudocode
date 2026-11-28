/*
 * XREFs of sub_18013F700 @ 0x18013F700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F780 @ 0x18013F780 (sub_18013F780.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18013F700(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18013F780(a4, 2LL);
  if ( v4 < 0 )
    sub_180145174(
      retaddr,
      855LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v4);
  return 0LL;
}
