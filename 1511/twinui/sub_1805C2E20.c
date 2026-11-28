/*
 * XREFs of sub_1805C2E20 @ 0x1805C2E20
 * Callers:
 *     sub_1805C0490 @ 0x1805C0490 (sub_1805C0490.c)
 *     sub_1805C1E60 @ 0x1805C1E60 (sub_1805C1E60.c)
 * Callees:
 *     sub_1805C508C @ 0x1805C508C (sub_1805C508C.c)
 */

__int64 __fastcall sub_1805C2E20(int a1, _DWORD *a2)
{
  unsigned int v2; // edi
  int v3; // edi
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1 - a2[35] - a2[26] - a2[34];
  v3 = a2[34] + v2 - *(_DWORD *)(sub_1805C508C(a2, &v5, v2) + 4);
  if ( v3 < 0 )
    return 0;
  return (unsigned int)v3;
}
