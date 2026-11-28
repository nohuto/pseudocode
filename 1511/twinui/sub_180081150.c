/*
 * XREFs of sub_180081150 @ 0x180081150
 * Callers:
 *     sub_18008A428 @ 0x18008A428 (sub_18008A428.c)
 *     sub_18008AB90 @ 0x18008AB90 (sub_18008AB90.c)
 *     sub_18014567C @ 0x18014567C (sub_18014567C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180081150(__int64 a1)
{
  double v1; // xmm1_8

  v1 = (double)*(int *)(a1 + 64) / (double)*(int *)(a1 + 68) * *(double *)(a1 + 48);
  if ( (double)*(int *)(a1 + 56) / (double)*(int *)(a1 + 60) <= v1 )
    v1 = (double)*(int *)(a1 + 56) / (double)*(int *)(a1 + 60);
  return (unsigned int)(*(_DWORD *)(a1 + 32) + (int)((double)*(int *)(a1 + 56) / v1));
}
