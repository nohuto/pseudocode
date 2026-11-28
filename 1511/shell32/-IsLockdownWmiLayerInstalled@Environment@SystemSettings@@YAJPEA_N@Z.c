/*
 * XREFs of ?IsLockdownWmiLayerInstalled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18001B420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsLockdownWmiLayerInstalled(
        SystemSettings::Environment *this,
        bool *a2)
{
  HKEY v3; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Classes\\CLSID\\{E565CAF2-2B8D-4499-9148-7EBAD978D4EF}",
          0,
          0x20000u,
          &hKey) )
  {
    v3 = hKey;
    *(_BYTE *)this = 1;
    RegCloseKey(v3);
  }
  return 0LL;
}
