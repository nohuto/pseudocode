/*
 * XREFs of sub_180356F78 @ 0x180356F78
 * Callers:
 *     sub_180356B04 @ 0x180356B04 (sub_180356B04.c)
 *     sub_18035E200 @ 0x18035E200 (sub_18035E200.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 */

BOOL sub_180356F78()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return (v2 & 0x110) != 0 && (unsigned int)sub_18035700C();
  return result;
}
