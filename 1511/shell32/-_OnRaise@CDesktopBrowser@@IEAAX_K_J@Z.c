/*
 * XREFs of ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800446DC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180044254 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 */

void __fastcall CDesktopBrowser::_OnRaise(HWND *this, HWND a2, __int64 a3)
{
  int v3; // edi
  char v6; // dl

  v3 = 0;
  if ( a3 )
  {
    if ( a3 != 1 )
      goto LABEL_5;
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  CDesktopBrowser::_Raise(this, v6);
LABEL_5:
  if ( !a2 )
    a2 = this[29];
  LOBYTE(v3) = *((_BYTE *)this + 252) == 0;
  PostMessageW(a2, 0x558u, 0LL, v3);
}
