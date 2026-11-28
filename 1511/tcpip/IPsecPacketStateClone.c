/*
 * XREFs of IPsecPacketStateClone @ 0x1C00759D0
 * Callers:
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01E91F4 (IPsecPacketStateCloneOutbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01E9C88 (IPSecIsPacketContextOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x1C01F0CD0 (IPsecPacketStateCloneInbound.c)
 */

__int64 __fastcall IPsecPacketStateClone(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax

  v4 = 0LL;
  v5 = (_QWORD *)WfpNblInfoGet(a1);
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
      v7 = IPsecPacketStateCloneOutbound(a1, a2);
    else
      v7 = IPsecPacketStateCloneInbound(a1, a2);
    v4 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPsecPacketStateClone");
  }
  return v4;
}
