/*
 * XREFs of sub_1801FA49C @ 0x1801FA49C
 * Callers:
 *     sub_1801FA300 @ 0x1801FA300 (sub_1801FA300.c)
 *     sub_1801FAFB0 @ 0x1801FAFB0 (sub_1801FAFB0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801FA49C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1801FA10C(a1);
}
