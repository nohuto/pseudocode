/*
 * XREFs of ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180019B34
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18001B7C0 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

char __fastcall IsCBSManifestRegisteredPackage(const unsigned __int16 *a1)
{
  __int64 *v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rdx
  int v5; // eax
  _QWORD v7[24]; // [rsp+28h] [rbp-79h] BYREF

  v7[0] = L"CheckPoint.VPN_cw5n1h2txyewy";
  v2 = v7;
  v3 = 0;
  v7[1] = L"f5.vpn.client_cw5n1h2txyewy";
  v7[2] = L"FileManager_cw5n1h2txyewy";
  v7[3] = L"JuniperNetworks.JunosPulseVpn_cw5n1h2txyewy";
  v7[4] = L"Microsoft.MoCamera_cw5n1h2txyewy";
  v7[5] = L"SonicWALL.MobileConnect_cw5n1h2txyewy";
  v7[6] = L"windows.devicesflow_cw5n1h2txyewy";
  v7[7] = L"windows.immersivecontrolpanel_cw5n1h2txyewy";
  v7[8] = L"Windows.MiracastView_cw5n1h2txyewy";
  v7[9] = L"Windows.MtcUvc_cw5n1h2txyewy";
  v7[10] = L"Windows.PrintDialog_cw5n1h2txyewy";
  v7[11] = L"Windows.PrintDialog3D_cw5n1h2txyewy";
  v7[12] = L"OOBEApp_cw5n1h2txyewy";
  v7[13] = L"SettingsApp_cw5n1h2txyewy";
  v7[14] = L"HoloShell_cw5n1h2txyewy";
  v7[15] = L"BrowserChoice_cw5n1h2txyewy";
  v7[16] = L"Windows.DockingController_cw5n1h2txyewy";
  v7[17] = L"DefaultApp_cw5n1h2txyewy";
  v7[18] = L"Xbox.DisplayTroubleshooter_cw5n1h2txyewy";
  v7[19] = L"Xbox.KinectTuner_cw5n1h2txyewy";
  v7[20] = L"Xbox.NetworkTroubleshooter_cw5n1h2txyewy";
  v7[21] = L"Xbox.Oobe_cw5n1h2txyewy";
  v7[22] = L"Xbox.SystemUpdate_cw5n1h2txyewy";
  while ( 1 )
  {
    v4 = *v2;
    if ( a1 && v4 )
    {
      v5 = CompareStringOrdinalNullTerminated(a1, v4, 1LL);
    }
    else
    {
      SetLastError_0(0x57u);
      v5 = 0;
    }
    if ( v5 == 2 )
      break;
    ++v3;
    ++v2;
    if ( v3 >= 0x17 )
      return 0;
  }
  return 1;
}
