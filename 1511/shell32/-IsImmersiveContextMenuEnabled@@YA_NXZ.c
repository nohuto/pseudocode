/*
 * XREFs of ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x180061D0C
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A26D0 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char IsImmersiveContextMenuEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+40h] [rbp-28h] BYREF
  DWORD v4; // [rsp+44h] [rbp-24h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_18070C808;
  v1 = 1;
  if ( !dword_18070C808 )
  {
    v3 = 0;
    v4 = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"ImmersiveContextMenu",
            0x10010u,
            &v3,
            &v5,
            &v4) )
    {
      if ( v5 == 1 )
      {
        dword_18070C808 = 1;
        return v1;
      }
      dword_18070C808 = 2;
      return 0;
    }
    v0 = 1;
    dword_18070C808 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
