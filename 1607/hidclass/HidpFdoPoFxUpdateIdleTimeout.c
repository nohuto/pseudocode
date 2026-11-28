/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C0013FEC
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  char v6; // [rsp+30h] [rbp-18h]

  v4 = a2 / 0x2710;
  v6 = v4;
  LOBYTE(v4) = 4;
  WPP_RECORDER_SF_qd(a1[74], v4, 9, 42, (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids, *a1, v6);
  return PoFxSetDeviceIdleTimeout(a1[75], a2);
}
