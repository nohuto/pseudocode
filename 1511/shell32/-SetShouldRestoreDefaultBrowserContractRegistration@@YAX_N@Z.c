/*
 * XREFs of ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x18028C858
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800AE490 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x18028B77C (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180295D58 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetShouldRestoreDefaultBrowserContractRegistration(char a1)
{
  if ( a1 )
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"RestoreBrowserContractRegistration",
      1);
  else
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"RestoreBrowserContractRegistration");
}
