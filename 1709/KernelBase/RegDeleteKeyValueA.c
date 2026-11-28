/*
 * XREFs of RegDeleteKeyValueA @ 0x1800C9AB0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteValueA @ 0x1800086D0 (RegDeleteValueA.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegDeleteKeyValueA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalA(hKey, lpSubKey, 0, 2u, &hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueA(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
