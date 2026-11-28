/*
 * XREFs of SHGetUserPicturePath @ 0x180310E90
 * Callers:
 *     PathIsDefaultPictures @ 0x180310C8C (PathIsDefaultPictures.c)
 *     SHGetDefaultUserPicture @ 0x180310D00 (SHGetDefaultUserPicture.c)
 * Callees:
 *     SHGetUserPicturePathEx @ 0x180310EC0 (SHGetUserPicturePathEx.c)
 */

__int64 __fastcall SHGetUserPicturePath(const WCHAR *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+30h] [rbp-18h]

  LODWORD(v6) = 0;
  LODWORD(v5) = a4;
  return SHGetUserPicturePathEx(a1, v5, 0LL, v6);
}
