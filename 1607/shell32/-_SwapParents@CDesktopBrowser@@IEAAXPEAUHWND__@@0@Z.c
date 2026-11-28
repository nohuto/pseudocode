/*
 * XREFs of ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x18001ED18
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EF88 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x18001F14C (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_SwapParents(HWND *this, HWND a2, HWND a3)
{
  HWND Window; // rbp
  HWND v6; // rbx

  Window = GetWindow(a2, 5u);
  if ( Window )
  {
    do
    {
      v6 = GetWindow(Window, 2u);
      SetParent(Window, a3);
      Window = v6;
    }
    while ( v6 );
  }
  SetWindowPos(this[19], (HWND)1, 0, 0, 0, 0, 0x13u);
  *((_BYTE *)this + 253) = a3 == this[32];
}
