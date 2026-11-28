/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2188
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F2310 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800F2B48 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F30A4 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F36CC (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F37D0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F3AB0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800F3D14 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3DE0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F41F0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F9E00 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180334670 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180334A40 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     SyncMSAAFocusWithWin32 @ 0x1800F52E0 (SyncMSAAFocusWithWin32.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  LONG bottom; // r9d
  LONG left; // r8d
  int v5; // ecx
  int cy; // [rsp+28h] [rbp-40h]
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 159);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 159), 0);
      SyncMSAAFocusWithWin32();
    }
    GetWindowRect(*((HWND *)this + 140), &Rect);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*((_BYTE *)this + 1244) & 4) != 0 )
    {
      SetWindowPos(
        *((HWND *)this + 159),
        0LL,
        Rect.left,
        Rect.bottom,
        *((_DWORD *)this + 326),
        *((_DWORD *)this + 327),
        0x10u);
    }
    else
    {
      v5 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 339);
      *((_DWORD *)this + 326) = Rect.right - Rect.left;
      SetWindowPos(*((HWND *)this + 159), 0LL, left, bottom, v5, cy, 0x10u);
    }
  }
}
