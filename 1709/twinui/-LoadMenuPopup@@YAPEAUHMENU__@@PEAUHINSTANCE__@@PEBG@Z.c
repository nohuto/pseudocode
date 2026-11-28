/*
 * XREFs of ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x1804749A4
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x1802F58F0 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

HMENU__ *__fastcall LoadMenuPopup(HINSTANCE hinst, const wchar_t *id)
{
  unsigned __int64 SubMenu; // rdi
  HMENU MenuW; // rax
  HMENU v4; // rbx

  SubMenu = 0LL;
  MenuW = LoadMenuW(hinst, id);
  v4 = MenuW;
  if ( MenuW )
  {
    SubMenu = (unsigned __int64)GetSubMenu(MenuW, 0);
    if ( SubMenu )
      SubMenu &= -(__int64)RemoveMenu(v4, 0, 0x400u);
    DestroyMenu(v4);
  }
  return (HMENU__ *)SubMenu;
}
