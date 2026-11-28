/*
 * XREFs of IppAddressFromNextHop @ 0x1C0169108
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     IppLogRouteLookupEvent @ 0x1C016AE64 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C016B01C (IppLogRouteSelectionEvent.c)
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
