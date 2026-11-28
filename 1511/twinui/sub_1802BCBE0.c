/*
 * XREFs of sub_1802BCBE0 @ 0x1802BCBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802BCBE0(__int64 a1, int a2)
{
  int v2; // r9d
  int v3; // r8d

  v2 = *(_DWORD *)(a1 + 72);
  v3 = a2 - *(_DWORD *)(a1 + 76) / 2;
  *(_DWORD *)(a1 + 68) = v3;
  return SetWindowPos(*(HWND *)(a1 + 24), 0LL, v3, v2, 0, 0, 0x55u);
}
