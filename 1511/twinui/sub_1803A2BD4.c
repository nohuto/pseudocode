/*
 * XREFs of sub_1803A2BD4 @ 0x1803A2BD4
 * Callers:
 *     sub_180396980 @ 0x180396980 (sub_180396980.c)
 * Callees:
 *     sub_1802C9598 @ 0x1802C9598 (sub_1802C9598.c)
 */

__int64 __fastcall sub_1803A2BD4(__int64 a1)
{
  sub_1802C9598(a1);
  *(_QWORD *)a1 = &off_18067E648;
  *(_QWORD *)(a1 + 16) = off_18067E728;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 156) = 0LL;
  return a1;
}
