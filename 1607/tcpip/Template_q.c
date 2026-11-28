/*
 * XREFs of Template_q @ 0x1C0135C70
 * Callers:
 *     UdpStartInetModule @ 0x1C0090650 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C0093840 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00952F0 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C0095970 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C0098C70 (UdpStartQoSClientModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C0153510 (EQoSpProcessPolicyChange.c)
 *     RssFindOrCreateAdapter @ 0x1C01EE220 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C01EFAD4 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C01F3564 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C01F35B8 (EQoSpLogAutoTuningSettingAndStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
