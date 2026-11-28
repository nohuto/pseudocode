/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x140010704
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_140078D34 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_140078F88 = 1;
      RegCloseKey(hKey);
    }
    dword_140078D34 = 1;
  }
  return (unsigned int)dword_140078F88;
}
