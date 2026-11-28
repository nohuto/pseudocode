/*
 * XREFs of sub_1803BD190 @ 0x1803BD190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BBE3C @ 0x1803BBE3C (sub_1803BBE3C.c)
 *     sub_1803BEA24 @ 0x1803BEA24 (sub_1803BEA24.c)
 */

__int64 __fastcall sub_1803BD190(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edi

  v1 = a1 - 400;
  v3 = *(_DWORD *)(a1 + 436) & 0x14;
  sub_1803BEA24(a1 - 400);
  *(_DWORD *)(a1 + 436) |= v3;
  sub_1803BBE3C(v1);
  return 0LL;
}
