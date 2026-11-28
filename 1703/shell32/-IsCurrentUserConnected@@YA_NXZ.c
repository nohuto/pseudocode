/*
 * XREFs of ?IsCurrentUserConnected@@YA_NXZ @ 0x1800936F4
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180092910 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x180093778 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

bool IsCurrentUserConnected(void)
{
  bool result; // al
  bool v1; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  GetCurrentUserConnectedState(&v1);
  result = v1;
  if ( !v1 )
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
