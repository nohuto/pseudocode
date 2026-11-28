/*
 * XREFs of sub_18044EE10 @ 0x18044EE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044EE10(__int64 a1, HWND a2, _DWORD *a3)
{
  if ( GetParent(*(HWND *)(a1 + 48)) != a2 )
    SetParent(*(HWND *)(a1 + 48), a2);
  SetWindowPos(*(HWND *)(a1 + 48), 0LL, 0, 0, a3[2] - *a3, a3[3] - a3[1], 0x254u);
  return 0LL;
}
