/*
 * XREFs of NeedToQueueFwdPacket @ 0x1C0136530
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C01397EC (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpIsInjectedByHandle @ 0x1C01368A4 (WfpIsInjectedByHandle.c)
 */

__int64 __fastcall NeedToQueueFwdPacket(int a1, __int64 a2)
{
  unsigned int v4; // ebx
  HANDLE v5; // rcx
  __int64 v6; // rdx

  if ( (gWfpPacketQueue & 2) == 0 )
    return 0LL;
  v4 = 0;
  if ( *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 72) )
    return 0LL;
  v5 = qword_1C01BC028;
  v6 = *(_QWORD *)(a2 + 64);
  if ( (a1 & 0xFFFFFFFB) != 0 )
    v5 = qword_1C01BC038;
  LOBYTE(v4) = (unsigned __int8)WfpIsInjectedByHandle(v5, v6) == 0;
  return v4;
}
