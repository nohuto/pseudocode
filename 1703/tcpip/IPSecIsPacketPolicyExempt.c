/*
 * XREFs of IPSecIsPacketPolicyExempt @ 0x1C017D9F0
 * Callers:
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0216A90 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0216B8C (IPSecDoesSendPacketNeedTunnelClassification.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecIsPacketPolicyExempt(__int64 a1, __int64 a2)
{
  if ( (**(_DWORD **)(*(_QWORD *)(a1 + 56) + 72LL) & 0x8000) == 0 )
    return 0;
  WfpPacketTagCountIncrement();
  *(_DWORD *)(a2 + 136) |= 0x4000000u;
  return 1;
}
