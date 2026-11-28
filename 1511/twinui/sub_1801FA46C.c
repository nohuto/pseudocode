/*
 * XREFs of sub_1801FA46C @ 0x1801FA46C
 * Callers:
 *     sub_1801FA224 @ 0x1801FA224 (sub_1801FA224.c)
 *     sub_1801FAF70 @ 0x1801FAF70 (sub_1801FAF70.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801FA46C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1801FA0E4(a1);
}
