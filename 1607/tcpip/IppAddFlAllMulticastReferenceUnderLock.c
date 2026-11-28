/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C0158CD8
 * Callers:
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     IppAddAllMulticastReference @ 0x1C0158C5C (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0159EE8 (IppUpdateFlPacketFilter.c)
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
