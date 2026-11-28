/*
 * XREFs of SHRegSubKeyExistsW @ 0x180216858
 * Callers:
 *     ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA53C (-_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(__int64 a1, HKEY a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = a2;
  v2 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\TabletPC\\DisplayOrientations",
          0,
          1u,
          &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
