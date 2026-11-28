/*
 * XREFs of ?ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z @ 0x1805247FC
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180526380 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ToolBar_GetVisibleCount(HWND hWnd)
{
  unsigned int v2; // edi
  int v3; // ebx
  WPARAM v4; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  char v7; // [rsp+30h] [rbp-38h]

  v2 = 0;
  v3 = SendMessageW(hWnd, 0x418u, 0LL, 0LL) - 1;
  if ( v3 >= 0 )
  {
    v4 = v3;
    do
    {
      lParam[0] = 0x8000000400000030uLL;
      if ( (unsigned int)SendMessageW(hWnd, 0x43Fu, v4, (LPARAM)lParam) && (v7 & 8) == 0 )
        ++v2;
      --v4;
      --v3;
    }
    while ( v3 >= 0 );
  }
  return v2;
}
