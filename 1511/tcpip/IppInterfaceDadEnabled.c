/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C0089C50
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C0063668 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C0089B28 (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 484) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x10) != 0;
  return v1;
}
