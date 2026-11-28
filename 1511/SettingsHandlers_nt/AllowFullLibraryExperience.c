/*
 * XREFs of AllowFullLibraryExperience @ 0x180207DB4
 * Callers:
 *     IsUnsupportedLocation @ 0x180208448 (IsUnsupportedLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     SHWindowsPolicy @ 0x18000F4EC (SHWindowsPolicy.c)
 *     SHRegGetValueW_0 @ 0x18000F4F8 (SHRegGetValueW_0.c)
 */

__int64 __fastcall AllowFullLibraryExperience(__int64 a1, const CHAR *a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-230h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( !SHWindowsPolicy(&POLID_DisableIndexedLibraryExperience, a2) )
  {
    v3 = g_tbSearchComponent;
    if ( !g_tbSearchComponent )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
      {
        v3 = 1;
        g_tbSearchComponent = 1;
      }
      else
      {
        pcbData = 520;
        g_tbSearchComponent = (SHRegGetValueW_0(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, &pcbData) != 0) + 1;
        RegCloseKey(hkey);
        v3 = g_tbSearchComponent;
      }
    }
    LOBYTE(v2) = v3 == 1;
  }
  return v2;
}
