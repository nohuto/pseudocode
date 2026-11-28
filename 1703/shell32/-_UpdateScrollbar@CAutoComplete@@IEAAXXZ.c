/*
 * XREFs of ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F1D20
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F1880 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F2C1C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F2EFC (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F21C0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_UpdateScrollbar(CAutoComplete *this)
{
  int v2; // edi
  HWND v3; // rcx
  BOOL v4; // ebp
  int v5; // esi
  tagSCROLLINFO v6; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 161);
  if ( v3 )
  {
    v6.cbSize = 28;
    v6.fMask = 23;
    v4 = IsWindowVisible(v3);
    if ( GetScrollInfo(*((HWND *)this + 160), 1, &v6) )
    {
      SetScrollInfo(*((HWND *)this + 161), 2, &v6, 1);
      if ( v6.nMax == v6.nMin || (v5 = 1, v6.nMax - v6.nMin == v6.nPage - 1) )
        v5 = 0;
      ShowScrollBar(*((HWND *)this + 161), 2, v5);
      LOBYTE(v2) = v4;
      if ( v5 != v2 )
        CAutoComplete::_UpdateGrip(this);
      InvalidateRect(*((HWND *)this + 160), 0LL, 1);
    }
  }
}
