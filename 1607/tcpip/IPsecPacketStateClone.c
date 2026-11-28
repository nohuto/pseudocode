/*
 * XREFs of IPsecPacketStateClone @ 0x1C00193A0
 * Callers:
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01FA3B0 (IPSecIsPacketContextOutbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01FA698 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0201DE0 (IPsecPacketStateCloneInbound.c)
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rcx

  v4 = 0LL;
  v5 = (_QWORD *)WfpNblInfoGet();
  if ( !v5 || v5 == MmBadPointer )
    v6 = 0LL;
  else
    v6 = v5[3];
  if ( (*(_DWORD *)(a1 + 136) & 0x4000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x4000000u;
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x8000000u;
  if ( v6 )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(v6) )
    {
      v4 = IPsecPacketStateCloneOutbound(a1, a2);
      if ( !v4 )
        return v4;
    }
    else
    {
      v4 = IPsecPacketStateCloneInbound(a1, a2);
    }
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPsecPacketStateClone");
  }
  return v4;
}
