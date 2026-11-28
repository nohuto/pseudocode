/*
 * XREFs of sub_1805C50E0 @ 0x1805C50E0
 * Callers:
 *     sub_1805C1E60 @ 0x1805C1E60 (sub_1805C1E60.c)
 *     sub_1805C508C @ 0x1805C508C (sub_1805C508C.c)
 * Callees:
 *     sub_1805C5058 @ 0x1805C5058 (sub_1805C5058.c)
 */

__int64 __fastcall sub_1805C50E0(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // r8d
  __int64 v4; // r10

  v3 = (a3 + a1[42]) / (a1[42] + a1[44]);
  if ( v3 < 1 )
    v3 = 1;
  if ( a1[40] <= 1u )
  {
    if ( v3 % 2 == 1 )
      --v3;
    if ( v3 < 2 )
      v3 = 2;
  }
  sub_1805C5058((__int64)a1, a2, v3);
  return v4;
}
