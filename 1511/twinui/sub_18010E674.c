/*
 * XREFs of sub_18010E674 @ 0x18010E674
 * Callers:
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_180522BA0 @ 0x180522BA0 (sub_180522BA0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18010E674(__int64 a1, int a2, _DWORD *a3)
{
  if ( *(int *)(a1 + 80) < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  return (*(_DWORD *)(a1 + 80))-- == 1;
}
