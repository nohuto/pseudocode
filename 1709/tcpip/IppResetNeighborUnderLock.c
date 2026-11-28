/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C00112E4
 * Callers:
 *     IppMorphNeighborAtDpc @ 0x1C00046BC (IppMorphNeighborAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00107E0 (IpGetAllResolveNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C00186D0 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  char v8; // al

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return IppMapNeighbor(a1);
  v8 = *(_BYTE *)(a1 + 69);
  if ( (v8 & 1) != 0 || (v8 & 8) == 0 )
    return IppMapNeighbor(a1);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(a1, v6);
}
