/*
 * XREFs of sub_1801E10B0 @ 0x1801E10B0
 * Callers:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18021EF00 @ 0x18021EF00 (sub_18021EF00.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801E10B0(__int64 a1, int a2, _DWORD *a3)
{
  if ( *(int *)(a1 + 80) < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  return (*(_DWORD *)(a1 + 80))-- == 1;
}
