/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C0159B44
 * Callers:
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0159AC8 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0159EE8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_DWORD *)(a1 + 436))-- == 1 )
    return IppUpdateFlPacketFilter(a1, a2, a3);
  return result;
}
