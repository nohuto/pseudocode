/*
 * XREFs of sub_1805A814C @ 0x1805A814C
 * Callers:
 *     sub_18039A05C @ 0x18039A05C (sub_18039A05C.c)
 * Callees:
 *     sub_1805A5444 @ 0x1805A5444 (sub_1805A5444.c)
 */

__int64 __fastcall sub_1805A814C(__int64 a1)
{
  sub_1805A5444(a1);
  *(_QWORD *)a1 = &off_1806A1F00;
  *(_QWORD *)(a1 + 8) = off_1806A1F48;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 82) = 0;
  return a1;
}
