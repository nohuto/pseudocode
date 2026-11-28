/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C00A28F8
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x1C00A2838 (IppResetNeighborsUnderNSLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B1934 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C001C204 (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C001D360 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 *     IppMapNeighbor @ 0x1C00A2C68 (IppMapNeighbor.c)
 */

void __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( (unsigned __int8)IppIsCachedNeighbor(a1) )
    IppDeleteNeighbor(v6, a3, v7, v8);
  else
    IppMapNeighbor();
}
