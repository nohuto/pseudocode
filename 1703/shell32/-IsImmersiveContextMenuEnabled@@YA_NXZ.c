/*
 * XREFs of ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x1800BB510
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18008D7D8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180104770 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char IsImmersiveContextMenuEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+40h] [rbp-28h] BYREF
  DWORD v4; // [rsp+44h] [rbp-24h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805ED3B8;
  v1 = 1;
  if ( !dword_1805ED3B8 )
  {
    v4 = 0;
    v3 = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"ImmersiveContextMenu",
            0x10010u,
            &v4,
            &v5,
            &v3) )
    {
      if ( v5 == 1 )
      {
        dword_1805ED3B8 = 1;
        return v1;
      }
      dword_1805ED3B8 = 2;
      return 0;
    }
    v0 = 1;
    dword_1805ED3B8 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
