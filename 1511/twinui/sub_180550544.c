/*
 * XREFs of sub_180550544 @ 0x180550544
 * Callers:
 *     sub_1804554A0 @ 0x1804554A0 (sub_1804554A0.c)
 * Callees:
 *     <none>
 */

char sub_180550544()
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_1807627B8;
  v1 = 1;
  if ( dword_1807627B8 )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v4 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"PerMonitorAwareFileExplorer",
         0x10010u,
         &v4,
         &v5,
         &v3) )
  {
    v0 = 1;
    dword_1807627B8 = 1;
    goto LABEL_7;
  }
  if ( v5 != 1 )
  {
    dword_1807627B8 = 2;
    return 0;
  }
  dword_1807627B8 = 1;
  return v1;
}
