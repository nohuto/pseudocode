/*
 * XREFs of UdpTlProviderReleaseIndicationList @ 0x1C013CCC0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDeleteMessageIndication @ 0x1C013D350 (UdpDeleteMessageIndication.c)
 */

__int64 __fastcall UdpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  UdpDeleteMessageIndication(*(_QWORD *)(a2 + 16));
  return 0LL;
}
