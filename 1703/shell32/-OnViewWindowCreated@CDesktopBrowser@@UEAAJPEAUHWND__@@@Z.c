/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180079690
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800795BC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(CDesktopBrowser *this, HWND a2)
{
  HWND Listview; // rax

  if ( *((_DWORD *)this + 66) > 1u )
  {
    Listview = (HWND)CDesktopBrowser::_GetListview(this, a2);
    CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)((char *)this - 56), 1, Listview);
  }
  return 0LL;
}
