/*
 * XREFs of ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x18031E05C
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18031DB30 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18018DCB8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CUsersLibrariesDropTarget::_IsLibraryByPath(CUsersLibrariesDropTarget *this, struct IShellItem *a2)
{
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)GetIdentityItemName(a2, 0x80058000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
      v2 = StrCmpICW(ExtensionW, L".library-ms") == 0;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
