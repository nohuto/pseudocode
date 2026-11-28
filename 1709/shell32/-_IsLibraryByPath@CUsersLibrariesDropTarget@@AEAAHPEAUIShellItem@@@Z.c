/*
 * XREFs of ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x18026FA74
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026F4B0 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180239C2C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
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
