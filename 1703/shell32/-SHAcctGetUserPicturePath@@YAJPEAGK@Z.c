/*
 * XREFs of ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804832A0
 * Callers:
 *     SHCreateDataFileForUser @ 0x18046F520 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x18046FA08 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x18048330C (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x180483258 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHAcctGetUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}
