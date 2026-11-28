/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C008C860
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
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
