/*
 * XREFs of IppUpdateNeighborState @ 0x1C0013324
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppNeighborTimeout @ 0x1C0021CCC (IppNeighborTimeout.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppMapNeighbor @ 0x1C00A2C68 (IppMapNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C01626DC (IppConfirmNeighborReachability.c)
 *     IppProbeNeighborReachability @ 0x1C0162EC4 (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     IppSuspectNeighborReachability @ 0x1C01632EC (IppSuspectNeighborReachability.c)
 * Callees:
 *     IppTraceNeighborState @ 0x1C0163494 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppUpdateNeighborState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = a2;
  if ( (dword_1C01CFF34 & 0x20000000) != 0 )
    result = IppTraceNeighborState(a1, a2, a3);
  *(_DWORD *)(a1 + 64) = v3;
  return result;
}
