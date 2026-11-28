/*
 * XREFs of IppFillSitePrefixRod @ 0x1C0169A04
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C0168960 (IpGetAllSitePrefixParameters.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C0169F6C (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C016A3A8 (IppGetFirstCompartmentSitePrefix.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFillSitePrefixRod(__int64 a1, int *a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  int v4; // r8d
  unsigned int v5; // r8d

  if ( a1 && a2 )
  {
    v2 = *(_DWORD *)(a1 + 28);
    v3 = -1;
    if ( v2 == -1 )
      v4 = -1;
    else
      v4 = v2 >> 1;
    *a2 = v4;
    v5 = *(_DWORD *)(a1 + 32);
    if ( v5 != -1 )
      v3 = v5 >> 1;
    a2[1] = v3;
  }
}
