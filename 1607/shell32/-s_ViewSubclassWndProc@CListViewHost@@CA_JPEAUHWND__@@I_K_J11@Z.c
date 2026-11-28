/*
 * XREFs of ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1800BF800 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        struct tagNMLISTVIEW *lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rdi

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
    v6 = CListViewHost::_ViewSubclassWndProc((HWND *)dwRefData, hWnd, uMsg, wParam, lParam);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1);
  }
  return v6;
}
