/*
 * XREFs of AllowFullLibraryExperience @ 0x1804FD740
 * Callers:
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x18041A520 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     IsUnsupportedLocation @ 0x1804FF0A0 (IsUnsupportedLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 AllowFullLibraryExperience()
{
  unsigned int v0; // ebx
  int v1; // eax
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-230h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_DisableIndexedLibraryExperience) )
  {
    v1 = g_tbSearchComponent;
    if ( !g_tbSearchComponent )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &hkey) )
      {
        v1 = 1;
        g_tbSearchComponent = 1;
      }
      else
      {
        pcbData = 520;
        g_tbSearchComponent = (SHRegGetValueW(hkey, 0LL, L"CurrentVersion", 0xFFFF, 0LL, pvData, &pcbData) != 0) + 1;
        RegCloseKey(hkey);
        v1 = g_tbSearchComponent;
      }
    }
    LOBYTE(v0) = v1 == 1;
  }
  return v0;
}
