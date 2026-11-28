/*
 * XREFs of ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18004ED58
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18008763C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18004EECC (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

bool __fastcall IsCBSManifestRegisteredPackage(const unsigned __int16 *a1)
{
  const unsigned __int16 **v2; // rdi
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD v6[24]; // [rsp+28h] [rbp-79h] BYREF

  v6[0] = L"CheckPoint.VPN_cw5n1h2txyewy";
  v2 = (const unsigned __int16 **)v6;
  v3 = 0;
  v6[1] = L"f5.vpn.client_cw5n1h2txyewy";
  v6[2] = L"FileManager_cw5n1h2txyewy";
  v6[3] = L"JuniperNetworks.JunosPulseVpn_cw5n1h2txyewy";
  v6[4] = L"Microsoft.MoCamera_cw5n1h2txyewy";
  v6[5] = L"SonicWALL.MobileConnect_cw5n1h2txyewy";
  v6[6] = L"windows.devicesflow_cw5n1h2txyewy";
  v6[7] = L"windows.immersivecontrolpanel_cw5n1h2txyewy";
  v6[8] = L"Windows.MiracastView_cw5n1h2txyewy";
  v6[9] = L"Windows.MtcUvc_cw5n1h2txyewy";
  v6[10] = L"Windows.PrintDialog_cw5n1h2txyewy";
  v6[11] = L"Windows.PrintDialog3D_cw5n1h2txyewy";
  v6[12] = L"OOBEApp_cw5n1h2txyewy";
  v6[13] = L"SettingsApp_cw5n1h2txyewy";
  v6[14] = L"HoloShell_cw5n1h2txyewy";
  v6[15] = L"BrowserChoice_cw5n1h2txyewy";
  v6[16] = L"Windows.DockingController_cw5n1h2txyewy";
  v6[17] = L"DefaultApp_cw5n1h2txyewy";
  v6[18] = L"Xbox.DisplayTroubleshooter_cw5n1h2txyewy";
  v6[19] = L"Xbox.KinectTuner_cw5n1h2txyewy";
  v6[20] = L"Xbox.NetworkTroubleshooter_cw5n1h2txyewy";
  v6[21] = L"Xbox.Oobe_cw5n1h2txyewy";
  v6[22] = L"Xbox.SystemUpdate_cw5n1h2txyewy";
  while ( 1 )
  {
    v4 = Common::String::CaseInsensitiveEquals(a1, *v2);
    if ( v4 )
      break;
    ++v3;
    ++v2;
    if ( v3 >= 0x17 )
      return v4;
  }
  LOBYTE(v4) = 1;
  return v4;
}
