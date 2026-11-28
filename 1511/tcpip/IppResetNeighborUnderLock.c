/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C008BBA0
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x1C008BAE0 (IppResetNeighborsUnderNSLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C008C480 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C00656DC (IppMapNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C008BBF4 (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008BC10 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !(unsigned __int8)IppIsCachedNeighbor(a1) )
    return IppMapNeighbor(v7);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
