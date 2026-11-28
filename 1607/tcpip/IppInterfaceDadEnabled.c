/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C00AC720
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0024630 (IppAddressSetTimeout.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 492) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x10) != 0;
  return v1;
}
