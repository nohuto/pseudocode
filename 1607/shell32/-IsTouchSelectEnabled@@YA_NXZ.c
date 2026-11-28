/*
 * XREFs of ?IsTouchSelectEnabled@@YA_NXZ @ 0x1802D1874
 * Callers:
 *     ?IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z @ 0x1802D17D4 (-IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z.c)
 *     ?_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802D2980 (-_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CSelectModeExecute_CreateInstance @ 0x1802D7490 (CSelectModeExecute_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 IsTouchSelectEnabled(void)
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = `IsTouchSelectEnabled'::`2'::s_shouldUse;
  if ( `IsTouchSelectEnabled'::`2'::s_shouldUse )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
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
  result = 1LL;
  if ( v4 == 1 )
  {
    `IsTouchSelectEnabled'::`2'::s_shouldUse = 1;
    return result;
  }
  `IsTouchSelectEnabled'::`2'::s_shouldUse = 2;
  return 0LL;
}
