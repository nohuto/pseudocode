/*
 * XREFs of ?UseEduFriendlyStringForSharedPCMode@@YA_NXZ @ 0x1802E79D0
 * Callers:
 *     ReportNavigationRestriction @ 0x1802E9040 (ReportNavigationRestriction.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char UseEduFriendlyStringForSharedPCMode(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+44h] [rbp-14h] BYREF

  v0 = `UseEduFriendlyStringForSharedPCMode'::`2'::enabled;
  v1 = 1;
  if ( !`UseEduFriendlyStringForSharedPCMode'::`2'::enabled )
  {
    v3 = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"EduSharedPCMode",
      0x20010010u,
      0LL,
      &v4,
      &v3);
    if ( v4 == 1 )
    {
      `UseEduFriendlyStringForSharedPCMode'::`2'::enabled = 1;
      return v1;
    }
    v0 = 2;
    `UseEduFriendlyStringForSharedPCMode'::`2'::enabled = 2;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
