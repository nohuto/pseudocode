/*
 * XREFs of sub_1804C07FC @ 0x1804C07FC
 * Callers:
 *     sub_1804BFB48 @ 0x1804BFB48 (sub_1804BFB48.c)
 *     sub_1804BFC00 @ 0x1804BFC00 (sub_1804BFC00.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

__int64 __fastcall sub_1804C07FC(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806982B8;
  *(_DWORD *)(a1 + 20) = 4;
  sub_180100CE8();
  return a1;
}
