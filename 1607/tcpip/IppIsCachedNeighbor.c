/*
 * XREFs of IppIsCachedNeighbor @ 0x1C001C204
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppResetNeighborUnderLock @ 0x1C00A28F8 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C0162874 (IppFlushNeighborSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppIsCachedNeighbor(__int64 a1)
{
  __int64 result; // rax
  char v2; // dl

  result = 1LL;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return 0LL;
  v2 = *(_BYTE *)(a1 + 69);
  if ( (v2 & 1) != 0 || (v2 & 8) == 0 )
    return 0LL;
  return result;
}
