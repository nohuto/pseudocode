/*
 * XREFs of ?OrchestrateIsAuditBootEx2@@YAJPEAUHKEY__@@HPEAH@Z @ 0x1800BA6B8
 * Callers:
 *     ?IsAuditMode@@YA_NXZ @ 0x1800D1E14 (-IsAuditMode@@YA_NXZ.c)
 * Callees:
 *     RegExists @ 0x1800BA760 (RegExists.c)
 *     RegGetDword @ 0x1804D0D80 (RegGetDword.c)
 */

__int64 __fastcall OrchestrateIsAuditBootEx2(HKEY a1, __int64 a2, int *a3)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  if ( a3 )
  {
    if ( (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") != 1
      || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
    {
      hKey = 0LL;
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) || !hKey )
      {
        SetLastError(0);
        *a3 = 0;
        return 0LL;
      }
      RegCloseKey(hKey);
      SetLastError(0);
    }
    *a3 = 1;
    return 0LL;
  }
  return 2147942487LL;
}
