/*
 * XREFs of IPSecGetDestAddrFromSadbSa @ 0x1C02079D0
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x1C020C8E0 (IPSecSetUpSendDatagram.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C020CCC0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecIsOffloadStateValid @ 0x1C0210A40 (IPSecIsOffloadStateValid.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0213DA4 (IPSecFillOffloadAddSaV1.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C021447C (IPSecFillOffloadAddSaV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetDestAddrFromSadbSa(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = a1 + 944;
  if ( *(_DWORD *)(a1 + 120) != 4 )
    result = a1 + 956;
  *a2 = result;
  return result;
}
