/*
 * XREFs of IppDereferenceForwardPath @ 0x1C015F3F8
 * Callers:
 *     IppPathSetTimeout @ 0x1C0023F08 (IppPathSetTimeout.c)
 *     IppGarbageCollectPaths @ 0x1C00AC740 (IppGarbageCollectPaths.c)
 *     IppValidatePaths @ 0x1C00B2ED0 (IppValidatePaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppDereferenceForwardPath(__int64 a1)
{
  bool v2; // zf
  unsigned __int32 v3; // ebx
  _DWORD *v4; // rcx

  v2 = *(_DWORD *)(a1 + 52) == 0;
  *(_DWORD *)(a1 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  v3 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 52));
  if ( !v3 )
  {
    v4 = *(_DWORD **)(a1 + 64);
    if ( v4 )
    {
      if ( *v4 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v4);
      }
      else if ( *v4 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v4);
      }
    }
    FsbFree(a1);
  }
  return v3;
}
