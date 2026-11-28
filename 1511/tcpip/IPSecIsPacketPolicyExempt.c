/*
 * XREFs of IPSecIsPacketPolicyExempt @ 0x1C016AE88
 * Callers:
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C01F1BE0 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C01F1CD0 (IPSecDoesSendPacketNeedTunnelClassification.c)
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
