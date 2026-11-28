/*
 * XREFs of ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x18005903C
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180112280 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char IsImmersiveContextMenuEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1806BBE0C;
  v1 = 1;
  if ( !dword_1806BBE0C )
  {
    pdwType = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"ImmersiveContextMenu",
            0x10010u,
            &pdwType,
            &pvData,
            &pcbData) )
    {
      if ( pvData == 1 )
      {
        dword_1806BBE0C = 1;
        return v1;
      }
      dword_1806BBE0C = 2;
      return 0;
    }
    v0 = 1;
    dword_1806BBE0C = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
