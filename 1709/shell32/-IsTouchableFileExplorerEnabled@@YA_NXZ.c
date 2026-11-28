/*
 * XREFs of ?IsTouchableFileExplorerEnabled@@YA_NXZ @ 0x180088040
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180087FA4 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

char IsTouchableFileExplorerEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_1805F11F0;
  v1 = 1;
  if ( !dword_1805F11F0 )
  {
    pdwType = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"TouchableFileExplorer",
            0x10010u,
            &pdwType,
            &pvData,
            &pcbData) )
    {
      if ( pvData == 1 )
      {
        dword_1805F11F0 = 1;
        return v1;
      }
      dword_1805F11F0 = 2;
      return 0;
    }
    v0 = 1;
    dword_1805F11F0 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
