/*
 * XREFs of HasPrefix @ 0x1C0010254
 * Callers:
 *     IppAddOrDeletePersistentRoutes @ 0x1C0005E10 (IppAddOrDeletePersistentRoutes.c)
 *     IppLookupPrefixPolicy @ 0x1C0010140 (IppLookupPrefixPolicy.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0171254 (IppUpdateMinimumReceivedHopCount.c)
 *     IppFindProxyNeighbor @ 0x1C017DDB0 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C0182508 (Ipv6SitePrefixMatch.c)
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
