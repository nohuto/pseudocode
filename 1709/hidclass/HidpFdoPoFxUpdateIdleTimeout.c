/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C0018504
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  char v6; // [rsp+30h] [rbp-18h]

  v4 = a2 / 0x2710;
  v6 = v4;
  LOBYTE(v4) = 4;
  WPP_RECORDER_SF_qd(a1[75], v4, 9, 45, (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids, *a1, v6);
  return PoFxSetDeviceIdleTimeout(a1[78], a2);
}
