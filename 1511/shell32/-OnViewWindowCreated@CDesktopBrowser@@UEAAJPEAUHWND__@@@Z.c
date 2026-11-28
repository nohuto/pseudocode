/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800772F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180076938 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800776EC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(CDesktopBrowser *this, HWND a2)
{
  HWND Listview; // rax

  if ( *((_DWORD *)this + 66) > 1u )
  {
    Listview = CDesktopBrowser::_GetListview(this, a2);
    CDesktopBrowser::_UpdateViewSize((CDesktopBrowser *)((char *)this - 56), 1, Listview);
  }
  return 0LL;
}
