/*
 * XREFs of IppAddressFromNextHop @ 0x1C015EDB4
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 *     IppLogRouteLookupEvent @ 0x1C01604CC (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0160678 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 208);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
