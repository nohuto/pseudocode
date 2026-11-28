/*
 * XREFs of ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801545D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008D05C (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x180153B14 (-_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CNewMenu::QueryContextMenu(
        CNewMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU PopupMenu; // rax
  HMENU v11; // rcx
  HMENU v12; // rax
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF

  if ( (a6 & 3) != 0 || IsIDListFolderTargetReadOnly(*((const ITEMIDLIST **)this + 6)) )
    return 0LL;
  *((_DWORD *)this + 24) = a6;
  CNewMenu::_ConsolidateMenuItems((HANDLE *)this - 2, 0);
  *((_DWORD *)this + 10) = a4;
  GetCursorPos((LPPOINT)this + 7);
  PopupMenu = CreatePopupMenu();
  *((_QWORD *)this + 4) = PopupMenu;
  if ( !PopupMenu )
    return 2147500037LL;
  LoadStringW(g_hinst, 0x766Bu, Buffer, 80);
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  v11 = (HMENU)*((_QWORD *)this + 4);
  mi.fType = 0;
  mi.wID = a4 + 3;
  mi.fMask = 18;
  mi.dwTypeData = Buffer;
  InsertMenuItemW(v11, 0, 1, &mi);
  memset_0(&mi, 0, sizeof(mi));
  v12 = (HMENU)*((_QWORD *)this + 4);
  mi.fType = 0;
  mi.dwItemData = 0LL;
  mi.hSubMenu = v12;
  mi.cbSize = 80;
  mi.dwTypeData = Buffer;
  mi.fMask = 54;
  mi.wID = a4;
  InsertMenuItemW(a2, a3, 1, &mi);
  return 64LL;
}
