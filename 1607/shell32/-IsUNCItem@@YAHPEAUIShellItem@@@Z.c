/*
 * XREFs of ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x1804E1600
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x1804E3584 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18018DCB8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall IsUNCItem(struct IShellItem *a1)
{
  unsigned int IsUNCW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsUNCW = 0;
  if ( (int)GetIdentityItemName(a1, 0x80058000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsUNCW;
}
