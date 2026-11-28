/*
 * XREFs of ?IsCurrentUserConnected@@YA_NXZ @ 0x180125A3C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18008F780 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180125AAC (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

bool IsCurrentUserConnected(void)
{
  bool result; // al
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+58h] [rbp+10h] BYREF

  GetCurrentUserConnectedState((bool *)&pcbData);
  result = pcbData;
  if ( !(_BYTE)pcbData )
  {
    pcbData = 4;
    return !RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              L"SkipConnectedUserCheck",
              0x18u,
              0LL,
              &pvData,
              &pcbData)
        && pcbData == 4
        && pvData;
  }
  return result;
}
