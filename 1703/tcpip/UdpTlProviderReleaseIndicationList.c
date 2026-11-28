/*
 * XREFs of UdpTlProviderReleaseIndicationList @ 0x1C0135EC0
 * Callers:
 *     <none>
 * Callees:
 *     UdpEndMessageIndication @ 0x1C0136498 (UdpEndMessageIndication.c)
 */

__int64 __fastcall UdpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  UdpEndMessageIndication(*(_QWORD *)(a2 + 16));
  return 0LL;
}
