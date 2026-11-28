/*
 * XREFs of sub_1801E0FA8 @ 0x1801E0FA8
 * Callers:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801E0FA8(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // r10d

  v3 = *(_DWORD *)(a1 + 80);
  if ( v3 < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a1 + 80) = v3 - 1;
  return v3 == 1;
}
