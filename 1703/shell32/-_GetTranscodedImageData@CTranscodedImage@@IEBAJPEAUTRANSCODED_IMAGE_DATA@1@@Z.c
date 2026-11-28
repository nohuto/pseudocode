/*
 * XREFs of ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180027CE0
 * Callers:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x18001A6B0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180027FB0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800934BC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImageData(const WCHAR *this, BYTE *a2)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hKey) )
  {
    cbData = 800;
    if ( !RegQueryValueExW(hKey, this + 574, 0LL, &Type, a2, &cbData)
      && Type == 3
      && cbData == 800
      && *(_WORD *)a2 == 0xC37A
      && *((_WORD *)a2 + 1) == 1 )
    {
      v4 = 0;
    }
    RegCloseKey(hKey);
  }
  return v4;
}
