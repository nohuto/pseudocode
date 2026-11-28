/*
 * XREFs of IppUpdateNeighborState @ 0x1C007CF48
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppNeighborTimeout @ 0x1C0064504 (IppNeighborTimeout.c)
 *     IppMapNeighbor @ 0x1C00656DC (IppMapNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C015774C (IppConfirmNeighborReachability.c)
 *     IppProbeNeighborReachability @ 0x1C0158014 (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     IppSuspectNeighborReachability @ 0x1C01584B0 (IppSuspectNeighborReachability.c)
 * Callees:
 *     IppTraceNeighborState @ 0x1C0158658 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppUpdateNeighborState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = a2;
  if ( (dword_1C01BECB4 & 0x20000000) != 0 )
    result = IppTraceNeighborState(a1, a2, a3);
  *(_DWORD *)(a1 + 64) = v3;
  return result;
}
