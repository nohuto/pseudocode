/*
 * XREFs of OfferVirtualMemory @ 0x1800C18D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl OfferVirtualMemory(PVOID VirtualAddress, SIZE_T Size, OFFER_PRIORITY Priority)
{
  if ( (unsigned int)(Priority - 1) > 3 )
    return 87;
  else
    return OfferVirtualMemoryInternal(VirtualAddress, Size);
}
