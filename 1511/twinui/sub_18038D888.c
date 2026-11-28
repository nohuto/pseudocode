/*
 * XREFs of sub_18038D888 @ 0x18038D888
 * Callers:
 *     sub_18038DA9C @ 0x18038DA9C (sub_18038DA9C.c)
 * Callees:
 *     sub_180389E58 @ 0x180389E58 (sub_180389E58.c)
 */

__int64 __fastcall sub_18038D888(__int64 a1)
{
  sub_180389E58(a1);
  *(_QWORD *)a1 = &off_18067CB10;
  *(_QWORD *)(a1 + 8) = off_18067CA38;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  return a1;
}
