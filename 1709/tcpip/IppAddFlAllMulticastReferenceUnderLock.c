/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C016628C
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 *     IppAddAllMulticastReference @ 0x1C01661F4 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0167EC8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 436);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 436) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
