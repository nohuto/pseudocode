/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C01FBF90
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0168F80 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0206DBC (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0206E1C (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
