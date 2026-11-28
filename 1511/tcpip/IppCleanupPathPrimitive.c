/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C0154EFC
 * Callers:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IpNlpSetPathInfo @ 0x1C0057130 (IpNlpSetPathInfo.c)
 *     IpNlpLeavePath @ 0x1C0070FB0 (IpNlpLeavePath.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 */

__int64 __fastcall IppCleanupPathPrimitive(__int64 *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx

  v2 = a1[28];
  if ( v2 )
  {
    IppDereferenceRoute(v2);
    a1[28] = 0LL;
  }
  v3 = (_DWORD *)a1[29];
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
    a1[29] = 0LL;
  }
  if ( *a1 )
    IppDereferenceLocalAddress(*a1);
  return FsbFree(a1);
}
