/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x180127A24
 * Callers:
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B92A0 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 * Callees:
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x180127A94 (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18039FB48 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // di
  BOOL IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp+8h] BYREF

  pszPath = (LPCWSTR)this;
  v4 = 0;
  if ( GetIdentityItemName(folderToCheck, SIGDN_DESKTOPABSOLUTEPARSING, (wchar_t **)&pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
    if ( IsNetworkPathW )
      return 1;
  }
  if ( NamespaceRestrictionHelper::IsURLItem(v3, folderToCheck) )
    return 1;
  return v4;
}
