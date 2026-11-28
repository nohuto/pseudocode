/*
 * XREFs of sub_180100728 @ 0x180100728
 * Callers:
 *     sub_180100560 @ 0x180100560 (sub_180100560.c)
 *     sub_180580BE0 @ 0x180580BE0 (sub_180580BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180100728(LPCWCH lpString2)
{
  bool result; // al
  __int64 v3; // rbx
  LPCWCH lpString1[10]; // [rsp+30h] [rbp-68h]

  lpString1[0] = (LPCWCH)L"StartAppVS_xbqbv2ksdy6ng!App";
  lpString1[1] = (LPCWCH)L"StartApp_8wekyb3d8bbwe!App";
  lpString1[2] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  lpString1[3] = L"ShellExperienceHostVS_ccv6fwk6gx0xp!App";
  lpString1[4] = L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI";
  lpString1[5] = (LPCWCH)L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUnitTests";
  lpString1[6] = (LPCWCH)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI";
  lpString1[7] = (LPCWCH)L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy!App";
  lpString1[8] = (LPCWCH)L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  lpString1[9] = (LPCWCH)L"Microsoft.XboxApp_8wekyb3d8bbwe!Microsoft.XboxApp";
  result = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0xA )
      break;
    result = CompareStringOrdinal(lpString1[v3], -1, lpString2, -1, 1) == 2;
    v3 = (unsigned int)(v3 + 1);
  }
  while ( !result );
  return result;
}
