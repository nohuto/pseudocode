/*
 * XREFs of sub_180596C88 @ 0x180596C88
 * Callers:
 *     sub_180596BB0 @ 0x180596BB0 (sub_180596BB0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180596C88(int *a1)
{
  int v2; // edi
  float v4; // xmm1_4
  float v5; // xmm0_4

  v2 = (a1[10] + a1[11]) / 2;
  if ( !v2 )
    return 1;
  v4 = (float)MulDiv(150, a1[1], 100) / (float)v2;
  if ( (float)((float)a1[16] / 10.0) < 28.0 )
    v5 = 1.1538;
  else
    v5 = 1.259843;
  return v4 > v5;
}
