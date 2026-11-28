/*
 * XREFs of IpIpsProviderResolveNeighbor @ 0x1C016BF20
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C016BE10 (IpIpsProviderQueryNextHopInformation.c)
 */

__int64 __fastcall IpIpsProviderResolveNeighbor(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v7; // ebx

  if ( *a2 != 1701736521 )
    return 3221225485LL;
  v7 = 0;
  if ( IppResolveNeighbor((__int64)a2, 0LL, 0) )
    IpIpsProviderQueryNextHopInformation(a1, (__int64)a2, a3);
  else
    return 259;
  return v7;
}
