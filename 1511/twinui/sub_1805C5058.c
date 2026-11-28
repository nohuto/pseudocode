/*
 * XREFs of sub_1805C5058 @ 0x1805C5058
 * Callers:
 *     sub_1805C0400 @ 0x1805C0400 (sub_1805C0400.c)
 *     sub_1805C1740 @ 0x1805C1740 (sub_1805C1740.c)
 *     sub_1805C1E60 @ 0x1805C1E60 (sub_1805C1E60.c)
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 *     sub_1805C508C @ 0x1805C508C (sub_1805C508C.c)
 *     sub_1805C50E0 @ 0x1805C50E0 (sub_1805C50E0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1805C5058(__int64 a1, _DWORD *a2, int a3)
{
  if ( a3 )
  {
    *a2 = a3;
    a2[1] = a3 * *(_DWORD *)(a1 + 16) + *(_DWORD *)(a1 + 8) * (a3 - 1);
  }
  else
  {
    *a2 = 0;
    a2[1] = 0;
  }
  return a2;
}
