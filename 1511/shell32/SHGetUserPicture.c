/*
 * XREFs of SHGetUserPicture @ 0x18050F534
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x18050FB8C (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     SHGetUserPictureBytes @ 0x1804EE1A4 (SHGetUserPictureBytes.c)
 *     SHGetDIBFromPictureData @ 0x18050F3B8 (SHGetDIBFromPictureData.c)
 */

__int64 SHGetUserPicture(__int64 a1, unsigned int a2, HBITMAP *a3, ...)
{
  int v4; // ebx
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+20h] BYREF
  va_list hMema; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(hMema, a3);
  hMem = va_arg(va1, HLOCAL);
  v6 = a2;
  v4 = SHGetUserPictureBytes(0LL, L"bmp", 1LL, (void **)hMema, &v6, 0LL, 0);
  if ( v4 >= 0 )
  {
    v4 = SHGetDIBFromPictureData((__int64)hMem, v6, a3);
    LocalFree(hMem);
  }
  return (unsigned int)v4;
}
