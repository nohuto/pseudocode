/*
 * XREFs of ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x18008D3A0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18005A410 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

BOOL IsOS_OS_TERMINALSERVER(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return (v2 & 0x10) != 0 && (v2 & 0x100) == 0;
  return result;
}
