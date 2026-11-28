/*
 * XREFs of sub_1802B0A40 @ 0x1802B0A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B0A40(__int64 a1)
{
  int v1; // edx
  HWND v2; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(HWND *)(a1 + 16);
  if ( v1 <= 200 )
    return sub_1802B0D0C(v2);
  else
    return sub_1804FD94C(v2);
}
