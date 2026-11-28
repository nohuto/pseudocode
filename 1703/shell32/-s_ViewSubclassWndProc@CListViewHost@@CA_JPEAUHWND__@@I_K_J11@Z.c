/*
 * XREFs of ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC840
 * Callers:
 *     <none>
 * Callees:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803ACF40 (--_ECListViewHost@@EEAAPEAXI@Z.c)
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
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 152));
    v6 = CListViewHost::_ViewSubclassWndProc((HWND *)dwRefData, hWnd, uMsg, wParam, lParam);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 152), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
