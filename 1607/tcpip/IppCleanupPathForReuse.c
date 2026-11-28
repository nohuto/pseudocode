/*
 * XREFs of IppCleanupPathForReuse @ 0x1C015EE20
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C000C110 (IpNlpSetPathInfo.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IpNlpLeavePath @ 0x1C003AE40 (IpNlpLeavePath.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BC240 (Ipv6GetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 */

void __fastcall IppCleanupPathForReuse(__int64 *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  void *v4; // rcx

  v2 = a1[27];
  if ( v2 )
  {
    IppDereferenceRoute(v2);
    a1[27] = 0LL;
  }
  v3 = (_DWORD *)a1[28];
  if ( v3 )
  {
    if ( *v3 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v3);
    }
    else if ( *v3 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v3);
    }
    a1[28] = 0LL;
  }
  if ( *a1 )
    IppDereferenceLocalAddress(*a1);
  v4 = (void *)a1[29];
  if ( v4 )
    ExFreePoolWithTag(v4, 0x676E7049u);
}
