/*
 * XREFs of IppDereferenceForwardPath @ 0x1C0155434
 * Callers:
 *     IppPathSetTimeout @ 0x1C002C830 (IppPathSetTimeout.c)
 *     IppGarbageCollectPaths @ 0x1C0089C70 (IppGarbageCollectPaths.c)
 *     IppValidatePaths @ 0x1C00A163C (IppValidatePaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155680 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceForwardPath(__int64 a1)
{
  unsigned __int32 v2; // edi
  _DWORD *v3; // rcx

  *(_DWORD *)(a1 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 52));
  if ( !v2 )
  {
    v3 = *(_DWORD **)(a1 + 64);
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
    }
    FsbFree(a1);
  }
  return v2;
}
