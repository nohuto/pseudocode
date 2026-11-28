/*
 * XREFs of sub_18023B6A0 @ 0x18023B6A0
 * Callers:
 *     sub_18023E280 @ 0x18023E280 (sub_18023E280.c)
 *     sub_180241620 @ 0x180241620 (sub_180241620.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B6A0(__int64 a1)
{
  __int64 v2; // rcx

  sub_18008C238((volatile signed __int32 **)(a1 + 64));
  sub_18008C238((volatile signed __int32 **)(a1 + 48));
  sub_1800C57DC(a1 + 8);
  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    sub_180107F00(v2);
  }
}
