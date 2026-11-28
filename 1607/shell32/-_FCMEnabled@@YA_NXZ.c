/*
 * XREFs of ?_FCMEnabled@@YA_NXZ @ 0x18050276C
 * Callers:
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502520 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800872FC (SHRegSubKeyExistsW.c)
 */

char _FCMEnabled(void)
{
  int v0; // eax
  char v1; // bl

  v0 = dword_1806BCA40;
  v1 = 1;
  if ( !dword_1806BCA40 )
  {
    if ( (unsigned int)SHRegSubKeyExistsW(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DisableFCM") )
    {
      dword_1806BCA40 = 2;
      return 0;
    }
    v0 = 1;
    dword_1806BCA40 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
