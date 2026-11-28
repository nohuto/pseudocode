/*
 * XREFs of sub_18008B330 @ 0x18008B330
 * Callers:
 *     sub_18008A238 @ 0x18008A238 (sub_18008A238.c)
 *     sub_18008A360 @ 0x18008A360 (sub_18008A360.c)
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 *     sub_18008AD24 @ 0x18008AD24 (sub_18008AD24.c)
 *     sub_18008B05C @ 0x18008B05C (sub_18008B05C.c)
 *     sub_180140D3C @ 0x180140D3C (sub_180140D3C.c)
 *     sub_1801E3EA8 @ 0x1801E3EA8 (sub_1801E3EA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18008B330(__int64 a1, int a2)
{
  double v2; // xmm0_8
  int v3; // ecx
  __int64 result; // rax

  if ( *(double *)a1 == 0.0 )
    v2 = (double)*(int *)(a1 + 8);
  else
    v2 = (double)a2 * *(double *)a1;
  v3 = *(_DWORD *)(a1 + 8);
  result = (unsigned int)(int)v2;
  if ( v3 )
  {
    if ( v3 < (int)result )
      return (unsigned int)v3;
  }
  return result;
}
