/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C02352F0
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0240B08 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0240B70 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
