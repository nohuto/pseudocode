/*
 * XREFs of ?IsOS_OS_PERSONAL@@YAHXZ @ 0x180507B40
 * Callers:
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x1805078B0 (-GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?IsHomeSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805442F0 (-IsHomeSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

BOOL IsOS_OS_PERSONAL(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && (v2 & 0x200) != 0;
  return result;
}
