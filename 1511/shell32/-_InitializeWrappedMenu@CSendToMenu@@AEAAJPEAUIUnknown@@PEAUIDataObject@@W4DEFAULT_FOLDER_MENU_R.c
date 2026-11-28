/*
 * XREFs of ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1804AC364
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1804AAD88 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 * Callees:
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804AAF60 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804AB150 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x1804AC0F4 (-_InitMenuPopup@CSendToMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CSendToMenu::_InitializeWrappedMenu(
        CSendToMenu *this,
        IUnknown *punk,
        struct IDataObject *a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a4)
{
  char v4; // si
  __int64 result; // rax

  v4 = a4;
  result = CSendToMenu::Initialize((CSendToMenu *)((char *)this + 24), 0LL, a3, 0LL);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 480) = (unsigned __int8)(v4 & 0x10) >> 4;
    result = CSendToMenu::QueryContextMenu((CSendToMenu *)((char *)this + 16), 0LL, 0, 0, 0, 0x1000u);
    if ( (int)result >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, punk);
      return CSendToMenu::_InitMenuPopup(this);
    }
  }
  return result;
}
