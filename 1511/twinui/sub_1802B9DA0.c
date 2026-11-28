/*
 * XREFs of sub_1802B9DA0 @ 0x1802B9DA0
 * Callers:
 *     sub_1802B9A2C @ 0x1802B9A2C (sub_1802B9A2C.c)
 *     sub_1802BAA20 @ 0x1802BAA20 (sub_1802BAA20.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1802B9DA0(__int64 a1, _DWORD *a2, int *a3)
{
  int v3; // eax

  if ( *(_DWORD *)(a1 + 264) == 10 )
    v3 = *a3;
  else
    v3 = a3[2];
  *a2 = v3;
  a2[1] = a3[1];
  return a2;
}
