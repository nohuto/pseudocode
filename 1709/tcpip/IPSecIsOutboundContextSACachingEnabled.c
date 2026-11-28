/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x1C0235228
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01877E0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}
