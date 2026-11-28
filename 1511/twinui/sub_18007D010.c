/*
 * XREFs of sub_18007D010 @ 0x18007D010
 * Callers:
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 * Callees:
 *     sub_18014A34C @ 0x18014A34C (sub_18014A34C.c)
 */

double __fastcall sub_18007D010(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(a1 + 116) )
    sub_18014A34C(a1 - 64, a2);
  return *(double *)(a1 + 120);
}
