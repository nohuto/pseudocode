/*
 * XREFs of ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x1805772C8
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x18042B080 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x180401924 (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 */

unsigned __int64 __fastcall LoadMenuPopup(HINSTANCE a1, const WCHAR *a2)
{
  unsigned __int64 SubMenu; // rdi
  HMENU MenuW; // rax
  HMENU v4; // rbx
  HMENU v6; // [rsp+40h] [rbp+18h] BYREF

  SubMenu = 0LL;
  MenuW = LoadMenuW(a1, a2);
  v6 = MenuW;
  v4 = MenuW;
  if ( MenuW )
  {
    SubMenu = (unsigned __int64)GetSubMenu(MenuW, 0);
    if ( SubMenu )
      SubMenu &= -(__int64)RemoveMenu(v4, 0, 0x400u);
  }
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(&v6);
  return SubMenu;
}
