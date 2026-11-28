/*
 * XREFs of McTemplateK0q @ 0x1C013B110
 * Callers:
 *     UdpStartQoSClientModule @ 0x1C00AB700 (UdpStartQoSClientModule.c)
 *     UdpStartInetModule @ 0x1C00ADA30 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C00B81B0 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00B9120 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00B95E0 (UdpStartProviderModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C015E4D0 (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0179500 (IpNlpFeatureFallbackCheck.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0217310 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C021BF90 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C021BFEC (EQoSpLogAutoTuningSettingAndStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0q(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWriteKM(a1, a2, a3, 2u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
