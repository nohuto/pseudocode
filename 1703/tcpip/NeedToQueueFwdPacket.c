/*
 * XREFs of NeedToQueueFwdPacket @ 0x1C013D118
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0140980 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpIsInjectedByHandle @ 0x1C013D57C (WfpIsInjectedByHandle.c)
 */

__int64 __fastcall NeedToQueueFwdPacket(int a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  bool v5; // zf
  HANDLE v6; // rcx

  if ( (gWfpPacketQueue & 2) == 0 )
    return 0LL;
  v3 = 0;
  if ( *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 72) )
    return 0LL;
  v4 = *(_QWORD *)(a2 + 64);
  v5 = (a1 & 0xFFFFFFFB) == 0;
  v6 = qword_1C01E2328;
  if ( !v5 )
    v6 = qword_1C01E2338;
  LOBYTE(v3) = (unsigned __int8)WfpIsInjectedByHandle(v6, v4) == 0;
  return v3;
}
