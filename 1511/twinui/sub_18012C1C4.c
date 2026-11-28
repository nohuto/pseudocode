/*
 * XREFs of sub_18012C1C4 @ 0x18012C1C4
 * Callers:
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_1802A4B94 @ 0x1802A4B94 (sub_1802A4B94.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18012C1C4(__int64 a1, int a2)
{
  int v2; // ebx
  int result; // eax

  v2 = *(_DWORD *)(a1 + 104);
  if ( a2 < v2 )
    v2 = a2;
  if ( v2 <= MulDiv(390, *(_DWORD *)(a1 + 56), 96) )
    return MulDiv(390, *(_DWORD *)(a1 + 56), 96);
  result = *(_DWORD *)(a1 + 104);
  if ( a2 < result )
    return a2;
  return result;
}
