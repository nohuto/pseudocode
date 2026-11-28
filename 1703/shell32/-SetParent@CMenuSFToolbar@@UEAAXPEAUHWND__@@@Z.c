/*
 * XREFs of ?SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1804A6E20
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1804A57E0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x1804A7070 (-SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 */

void __fastcall CMenuSFToolbar::SetParent(CMenuSFToolbar *this, HWND wParam)
{
  int v4; // ebp
  HWND v5; // rcx
  HWND v6; // rbx
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 5;
  if ( wParam )
  {
    v5 = (HWND)*((_QWORD *)this - 17);
    if ( v5 )
      SendMessageW(v5, 0x43Bu, 0LL, *((unsigned __int16 *)this - 16) | (*((unsigned __int16 *)this - 14) << 16));
    else
      CMenuSFToolbar::CreateToolbar(this, wParam);
  }
  else
  {
    *(_QWORD *)&v7.left = -1LL;
    *(_QWORD *)&v7.right = -1LL;
    CMenuSFToolbar::SetWindowPos(this, 0LL, &v7, 0);
    v4 = 0;
  }
  v6 = (HWND)*((_QWORD *)this - 18);
  if ( !v6 )
    v6 = (HWND)*((_QWORD *)this - 17);
  if ( IsWindow(v6) )
  {
    if ( !v4 )
      ShowWindow(v6, 0);
    SetParent(v6, wParam);
    SendMessageW(v6, 0x425u, (WPARAM)wParam, 0LL);
    if ( v4 == 5 )
      ShowWindow(v6, 5);
  }
}
