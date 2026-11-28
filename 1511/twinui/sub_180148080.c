/*
 * XREFs of sub_180148080 @ 0x180148080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F780 @ 0x18013F780 (sub_18013F780.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180148080(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, __int64 a4)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18013F780(a4, 1u);
  if ( v4 < 0 )
    sub_180145174(
      (int)retaddr,
      841,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v4);
  return 0LL;
}
