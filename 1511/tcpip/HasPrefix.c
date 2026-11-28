/*
 * XREFs of HasPrefix @ 0x1C015A798
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A7238 (IppAddOrDeletePersistentRoutes.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0153C98 (IppUpdateMinimumReceivedHopCount.c)
 *     IppFindProxyNeighbor @ 0x1C015E7F0 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C0165D68 (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v4; // r9
  char v5; // al

  while ( a3 > 8 )
  {
    v4 = *a1++;
    v5 = *a2++;
    if ( v4 != v5 )
      return 0;
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
