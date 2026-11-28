/*
 * XREFs of IppAddressFromNextHop @ 0x1C00295B4
 * Callers:
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 *     IppUpdateBestSourceAddress @ 0x1C0030C88 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 208);
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
