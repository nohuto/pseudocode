/*
 * XREFs of sub_18023B58C @ 0x18023B58C
 * Callers:
 *     sub_18023E140 @ 0x18023E140 (sub_18023E140.c)
 *     sub_180243340 @ 0x180243340 (sub_180243340.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B58C(__int64 a1)
{
  __int64 v2; // rcx

  sub_18008C238((volatile signed __int32 **)(a1 + 112));
  sub_1800C57DC(a1 + 72);
  sub_1800C57DC(a1 + 40);
  sub_1800C57DC(a1 + 8);
  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    sub_180107F00(v2);
  }
}
