/*
 * XREFs of IPsecFreePickledMemory @ 0x1C0203C2C
 * Callers:
 *     IPSecDestroySa @ 0x1C01F6260 (IPSecDestroySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02018AC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0201BC4 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall IPsecFreePickledMemory(void *a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = a1;
    return WfpPoolFree(&v2);
  }
  return result;
}
