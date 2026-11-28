/*
 * XREFs of ?IsTouchSelectEnabled@@YA_NXZ @ 0x1802236F8
 * Callers:
 *     ?IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z @ 0x180223660 (-IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z.c)
 *     ?_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180224C90 (-_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CSelectModeExecute_CreateInstance @ 0x1802296D0 (CSelectModeExecute_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool IsTouchSelectEnabled(void)
{
  int v0; // ecx
  bool result; // al
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = `IsTouchSelectEnabled'::`2'::s_shouldUse;
  if ( `IsTouchSelectEnabled'::`2'::s_shouldUse )
  {
LABEL_7:
    result = 1;
    if ( v0 == 1 )
      return result;
    return 0;
  }
  v3 = 0;
  v2 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"TouchSelect",
         0x10010u,
         &v3,
         &v4,
         &v2) )
  {
    v0 = 2;
    `IsTouchSelectEnabled'::`2'::s_shouldUse = 2;
    goto LABEL_7;
  }
  result = 1;
  if ( v4 == 1 )
  {
    `IsTouchSelectEnabled'::`2'::s_shouldUse = 1;
    return result;
  }
  `IsTouchSelectEnabled'::`2'::s_shouldUse = 2;
  return 0;
}
