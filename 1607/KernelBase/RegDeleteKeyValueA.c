/*
 * XREFs of RegDeleteKeyValueA @ 0x1800B4260
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteValueA @ 0x180008950 (RegDeleteValueA.c)
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

LSTATUS __stdcall RegDeleteKeyValueA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalA(hKey, lpSubKey, 0, 2u, &hKeya);
  if ( !v4 )
  {
    v4 = RegDeleteValueA(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
