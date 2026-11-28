/*
 * XREFs of Template_q @ 0x1C0134274
 * Callers:
 *     UdpStartInetModule @ 0x1C0099430 (UdpStartInetModule.c)
 *     UdpStartQoSClientModule @ 0x1C00A0FE0 (UdpStartQoSClientModule.c)
 *     UdpStartConfigModule @ 0x1C00AAAE0 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00ABF40 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00AC490 (UdpStartProviderModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C0154358 (EQoSpProcessPolicyChange.c)
 *     RssQueryPortRssInfo @ 0x1C02033F4 (RssQueryPortRssInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C0208CE0 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C0208D3C (EQoSpLogAutoTuningSettingAndStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_q(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  int *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = a4;
  v5 = &v8;
  v7 = 0;
  v6 = 4;
  return EtwWrite(a1, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
