/*
 * XREFs of ?_FCMEnabled@@YA_NXZ @ 0x180525330
 * Callers:
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524F28 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800D7C08 (SHRegSubKeyExistsW.c)
 */

char _FCMEnabled(void)
{
  int v0; // eax
  char v1; // bl

  v0 = dword_18070F514;
  v1 = 1;
  if ( !dword_18070F514 )
  {
    if ( (unsigned int)SHRegSubKeyExistsW(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DisableFCM") )
    {
      dword_18070F514 = 2;
      return 0;
    }
    v0 = 1;
    dword_18070F514 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
