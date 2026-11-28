/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C014EDB8
 * Callers:
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C014ED3C (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0150020 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 428);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 428) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
