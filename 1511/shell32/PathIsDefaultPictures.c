/*
 * XREFs of PathIsDefaultPictures @ 0x1802C540C
 * Callers:
 *     SHSetUserPicturePath @ 0x1802C5930 (SHSetUserPicturePath.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x1800B1440 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetUserPicturePath @ 0x1802C5610 (SHGetUserPicturePath.c)
 */

_BOOL8 __fastcall PathIsDefaultPictures(const WCHAR *a1)
{
  WCHAR v3[264]; // [rsp+20h] [rbp-228h] BYREF

  return (int)SHGetUserPicturePath(0LL, 2LL, v3, 260LL) >= 0 && PathIsEqualOrSubFolder(v3, a1);
}
