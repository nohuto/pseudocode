/*
 * XREFs of IPSecSALarvalHashCalculationCallbackV6 @ 0x1C02280A4
 * Callers:
 *     IPSecSALarvalHashCalculationCallback @ 0x1C0220400 (IPSecSALarvalHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C015AAC0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C015AC00 (WfpInitializeHashContext.c)
 */

__int64 IPSecSALarvalHashCalculationCallbackV6()
{
  __int64 v0; // r10
  __int64 v1; // r10
  unsigned int v2; // r11d
  __int64 v3; // r10
  int v4; // r11d
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  WfpInitializeHashContext(&v6);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 0x10u, &v6);
  WfpUpdateHash((unsigned __int8 *)(v1 + 20), v2, &v6);
  WfpUpdateHash((unsigned __int8 *)(v3 + 64), v4 - 8, &v6);
  return WfpFinalHash((__int64)&v6);
}
