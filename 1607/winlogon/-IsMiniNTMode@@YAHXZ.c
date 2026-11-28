/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x14002A86C
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_1400902F0 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_140090498 = 1;
      RegCloseKey(hKey);
    }
    dword_1400902F0 = 1;
  }
  return (unsigned int)dword_140090498;
}
