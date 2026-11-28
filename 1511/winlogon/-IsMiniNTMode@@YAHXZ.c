/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x1400290A0
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_140079EE8 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_14007A058 = 1;
      RegCloseKey(hKey);
    }
    dword_140079EE8 = 1;
  }
  return (unsigned int)dword_14007A058;
}
