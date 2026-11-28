/*
 * XREFs of sub_1804FD650 @ 0x1804FD650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804FD650(__int64 a1)
{
  UINT v1; // r8d

  v1 = *(_DWORD *)(a1 + 68);
  if ( v1 )
    SetTimer(*(HWND *)(a1 + 48), 1uLL, v1, 0LL);
  else
    *(_BYTE *)(a1 + 56) = 1;
  return sub_180054FA8(a1 - 16);
}
