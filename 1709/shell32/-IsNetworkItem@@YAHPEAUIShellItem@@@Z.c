/*
 * XREFs of ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x18023A54C
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18023A5A4 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803AA50C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804618AC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     CanWriteToFolderItem @ 0x180465600 (CanWriteToFolderItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180239C2C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

__int64 __fastcall IsNetworkItem(struct IShellItem *a1)
{
  unsigned int IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsNetworkPathW = 0;
  if ( (int)GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsNetworkPathW;
}
