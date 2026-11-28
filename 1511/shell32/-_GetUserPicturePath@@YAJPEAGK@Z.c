/*
 * XREFs of ?_GetUserPicturePath@@YAJPEAGK@Z @ 0x1804ED584
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804EDAC8 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x1804EDEA8 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x1804EDFBC (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804ECBFC (-SHGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall _GetUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}
