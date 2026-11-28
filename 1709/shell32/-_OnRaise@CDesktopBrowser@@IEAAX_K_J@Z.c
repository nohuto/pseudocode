/*
 * XREFs of ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804218A0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180421ED0 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 */

void __fastcall CDesktopBrowser::_OnRaise(HWND *this, HWND a2, __int64 a3)
{
  LPARAM v3; // rdi
  bool v6; // dl

  v3 = 0LL;
  if ( a3 )
  {
    if ( a3 != 1 )
      goto LABEL_6;
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  CDesktopBrowser::_Raise((CDesktopBrowser *)this, v6);
LABEL_6:
  if ( !a2 )
    a2 = this[28];
  LOBYTE(v3) = *((_BYTE *)this + 244) == 0;
  PostMessageW(a2, 0x558u, 0LL, v3);
}
