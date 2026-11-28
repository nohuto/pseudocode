/*
 * XREFs of DiscardVirtualMemory @ 0x1800E15C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl DiscardVirtualMemory(PVOID VirtualAddress, SIZE_T Size)
{
  return OfferVirtualMemoryInternal(VirtualAddress, Size);
}
