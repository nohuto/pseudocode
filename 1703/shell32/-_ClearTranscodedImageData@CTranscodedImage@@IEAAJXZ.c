/*
 * XREFs of ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x180027EB8
 * Callers:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180027F44 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CTranscodedImage::_ClearTranscodedImageData(const WCHAR *this)
{
  BOOL v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0xF003Fu, &hKey) )
  {
    v2 = RegDeleteValueW(hKey, this + 574) != 0;
    RegCloseKey(hKey);
  }
  return v2;
}
