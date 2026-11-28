/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C0087170
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x1C00870A0 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C0093E84 (IppMorphNeighborAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948F0 (IpGetAllResolveNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0002C80 (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C00871C8 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C0089F78 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor();
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !(unsigned __int8)IppIsCachedNeighbor(a1) )
    return IppMapNeighbor();
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
