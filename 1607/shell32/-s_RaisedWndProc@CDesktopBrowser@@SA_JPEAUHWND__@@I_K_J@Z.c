/*
 * XREFs of ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800786E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x18001EBF0 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800CD9B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 */

LRESULT __fastcall CDesktopBrowser::s_RaisedWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rbp
  LRESULT v8; // rbx

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 140));
  v8 = CDesktopBrowser::_RaisedWndProc((HWND *)WindowLongPtrW, a2, a3, a4);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 140), 0xFFFFFFFF) == 1 && WindowLongPtrW )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
    CZeroInitNew::operator delete((void *)WindowLongPtrW);
  }
  return v8;
}
