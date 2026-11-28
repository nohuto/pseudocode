/*
 * XREFs of sub_18038CA5C @ 0x18038CA5C
 * Callers:
 *     sub_18038CF7C @ 0x18038CF7C (sub_18038CF7C.c)
 * Callees:
 *     sub_180389E58 @ 0x180389E58 (sub_180389E58.c)
 */

__int64 __fastcall sub_18038CA5C(__int64 a1)
{
  sub_180389E58(a1);
  *(_QWORD *)a1 = &off_18067CA80;
  *(_QWORD *)(a1 + 8) = off_18067CA38;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  return a1;
}
