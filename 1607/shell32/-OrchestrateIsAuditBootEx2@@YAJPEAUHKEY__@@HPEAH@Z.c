/*
 * XREFs of ?OrchestrateIsAuditBootEx2@@YAJPEAUHKEY__@@HPEAH@Z @ 0x1800899B8
 * Callers:
 *     ?IsAuditMode@@YA_NXZ @ 0x18003F034 (-IsAuditMode@@YA_NXZ.c)
 * Callees:
 *     RegExists @ 0x180089A88 (RegExists.c)
 *     RegGetDword @ 0x180578F08 (RegGetDword.c)
 */

__int64 __fastcall OrchestrateIsAuditBootEx2(HKEY a1, __int64 a2, int *a3)
{
  HKEY v4; // rbx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  if ( a3 )
  {
    v4 = HKEY_LOCAL_MACHINE;
    if ( (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") != 1
      || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
    {
      hKey = 0LL;
      if ( L"System\\Setup\\Status\\AuditBootVolatile" )
      {
        if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey)
          || (v4 = hKey) == 0LL )
        {
          SetLastError(0);
          *a3 = 0;
          return 0LL;
        }
      }
      else
      {
        hKey = HKEY_LOCAL_MACHINE;
      }
      if ( L"System\\Setup\\Status\\AuditBootVolatile" )
        RegCloseKey(v4);
      SetLastError(0);
    }
    *a3 = 1;
    return 0LL;
  }
  return 2147942487LL;
}
