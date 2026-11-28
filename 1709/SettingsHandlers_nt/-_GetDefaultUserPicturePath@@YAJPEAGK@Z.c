/*
 * XREFs of ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1801E1188
 * Callers:
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18019CCB8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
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
