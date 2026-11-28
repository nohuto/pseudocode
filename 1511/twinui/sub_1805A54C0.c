/*
 * XREFs of sub_1805A54C0 @ 0x1805A54C0
 * Callers:
 *     sub_18032D87C @ 0x18032D87C (sub_18032D87C.c)
 * Callees:
 *     sub_1805A5444 @ 0x1805A5444 (sub_1805A5444.c)
 */

__int64 __fastcall sub_1805A54C0(__int64 a1)
{
  sub_1805A5444(a1);
  *(_QWORD *)a1 = &off_1806A1A70;
  *(_QWORD *)(a1 + 8) = off_1806A1AD8;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  dword_180761B08 = GetSystemMetrics(68) + 8;
  return a1;
}
