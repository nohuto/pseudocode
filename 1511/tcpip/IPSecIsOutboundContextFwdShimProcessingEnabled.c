/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C01FBF60
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0168F80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}
