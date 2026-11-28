/*
 * XREFs of sub_180295770 @ 0x180295770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F780 @ 0x18013F780 (sub_18013F780.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

void __fastcall sub_180295770(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18013F780(a2, 3u);
  if ( v3 < 0 )
    sub_180145174(
      (int)retaddr,
      611,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v3);
}
