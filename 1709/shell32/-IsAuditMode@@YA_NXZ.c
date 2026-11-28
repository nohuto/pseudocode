/*
 * XREFs of ?IsAuditMode@@YA_NXZ @ 0x18007364C
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x1800734C0 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     RegExists @ 0x1800736E0 (RegExists.c)
 *     RegGetDword @ 0x1804D19F0 (RegGetDword.c)
 */

char IsAuditMode(void)
{
  char v0; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v0 = 1;
  if ( (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") != 1
    || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
    hKey = 0LL;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) || !hKey )
    {
      SetLastError(0);
      return 0;
    }
    else
    {
      RegCloseKey(hKey);
      SetLastError(0);
    }
  }
  return v0;
}
