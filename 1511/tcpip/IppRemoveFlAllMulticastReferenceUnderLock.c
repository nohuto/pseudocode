/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C014FC84
 * Callers:
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C014FC08 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0150020 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_DWORD *)(a1 + 428))-- == 1 )
    return IppUpdateFlPacketFilter(a1, a2, a3);
  return result;
}
