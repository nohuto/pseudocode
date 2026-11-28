/*
 * XREFs of ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x180224534
 * Callers:
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801CCD88 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall _GetDefaultUserPicturePath(wchar_t *Buffer)
{
  DWORD v2; // eax
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = ExpandEnvironmentStringsW(L"%ProgramData%", Dst, 0x104u);
  if ( v2 )
  {
    if ( v2 > 0x104 )
      return -2147024774;
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
  }
  if ( result >= 0 )
    return StringCchPrintfW(Buffer, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"user.bmp");
  return result;
}
