/*
 * XREFs of sub_18004B018 @ 0x18004B018
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_180201E20 @ 0x180201E20 (sub_180201E20.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     <none>
 */

char sub_18004B018()
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_18075F200;
  v1 = 1;
  if ( !dword_18075F200 )
  {
    v4 = 0;
    v3 = 4;
    if ( !RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"ApplicationTransitionAnimation",
            0x10010u,
            &v4,
            &v5,
            &v3) )
    {
      if ( v5 == 1 )
      {
        dword_18075F200 = 1;
        return v1;
      }
      dword_18075F200 = 2;
      return 0;
    }
    v0 = 1;
    dword_18075F200 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
