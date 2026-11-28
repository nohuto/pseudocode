/*
 * XREFs of ?IsTouchableFileExplorerEnabled@@YA_NXZ @ 0x180061E38
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180061DAC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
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

  v0 = dword_18070CC20;
  v1 = 1;
  if ( !dword_18070CC20 )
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
        dword_18070CC20 = 1;
        return v1;
      }
      dword_18070CC20 = 2;
      return 0;
    }
    v0 = 1;
    dword_18070CC20 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
