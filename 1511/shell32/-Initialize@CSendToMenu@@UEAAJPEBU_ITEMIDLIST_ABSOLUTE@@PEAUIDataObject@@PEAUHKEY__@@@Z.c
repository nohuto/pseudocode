/*
 * XREFs of ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804AAF60
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1804AC364 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 * Callees:
 *     RevokeFromGIT @ 0x1800DC680 (RevokeFromGIT.c)
 *     MarshalToGIT @ 0x180127D28 (MarshalToGIT.c)
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x1804ABC5C (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CSendToMenu::Initialize(
        CSendToMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  if ( !CSendToMenu::_AllowSendTo(this, a3) )
    return 2147500037LL;
  RevokeFromGIT(*((_DWORD *)this + 9));
  return MarshalToGIT((__int64)a3, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, (_DWORD *)this + 9);
}
