/*
 * XREFs of ?_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x1802F8D4C
 * Callers:
 *     ?_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802F814C (-_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802F8234 (-_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowseForFolder::_SetDialogSize(CBrowseForFolder *this, HWND a2, LONG a3, LONG a4)
{
  int v5; // ebx
  int v6; // edi
  HWND DlgItem; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  Rect.left = 0;
  Rect.top = 0;
  Rect.right = a3;
  v5 = a3 - *((_DWORD *)this + 29);
  v6 = a4 - *((_DWORD *)this + 30);
  Rect.bottom = a4;
  DlgItem = GetDlgItem(a2, 14151);
  SetWindowPos(DlgItem, 0LL, v5, v6, 0, 0, 0x15u);
  AdjustWindowRect(&Rect, 0x80CC2284, 0);
  SetWindowPos(a2, 0LL, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x16u);
  return 0LL;
}
