/*
 * XREFs of sub_1802020F4 @ 0x1802020F4
 * Callers:
 *     sub_180202AA4 @ 0x180202AA4 (sub_180202AA4.c)
 *     sub_180202F84 @ 0x180202F84 (sub_180202F84.c)
 *     sub_180203000 @ 0x180203000 (sub_180203000.c)
 *     sub_1802033E8 @ 0x1802033E8 (sub_1802033E8.c)
 *     sub_180203A3C @ 0x180203A3C (sub_180203A3C.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1802020F4(_DWORD *a1, _DWORD *a2)
{
  unsigned __int64 result; // rax
  int v4; // r8d

  result = (unsigned __int64)a2;
  v4 = a2[3] - a2[1];
  if ( v4 )
  {
    result = (unsigned int)(*a1 + MulDiv(a1[3] - a1[1], a2[2] - *a2, v4));
    a1[2] = result;
  }
  return result;
}
