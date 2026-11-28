/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1C0233970
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C0164C74 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C0164DD4 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
