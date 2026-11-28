/*
 * XREFs of IpFlcQueryNeighborReachability @ 0x1C0183C60
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppConfirmNeighborReachability @ 0x1C0172504 (IppConfirmNeighborReachability.c)
 */

bool __fastcall IpFlcQueryNeighborReachability(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  unsigned int v5; // eax

  v3 = a1 - 144;
  v5 = IppMillisecondsToTicks(a2);
  *a3 = 500 * IppConfirmNeighborReachability(v3, v5);
  return IppResolveNeighbor(v3, 0LL, 0, 0);
}
