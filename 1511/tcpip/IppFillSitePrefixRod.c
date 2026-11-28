/*
 * XREFs of IppFillSitePrefixRod @ 0x1C01554C8
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C01549E0 (IpGetAllSitePrefixParameters.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C015586C (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C0155AFC (IppGetFirstCompartmentSitePrefix.c)
 * Callees:
 *     IppTicksToSeconds @ 0x1C006315C (IppTicksToSeconds.c)
 */

void __fastcall IppFillSitePrefixRod(__int64 a1, __int64 a2)
{
  int v2; // eax
  _DWORD *v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdx

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = IppTicksToSeconds(*(_DWORD *)(a1 + 28));
      *v3 = v2;
      v5 = IppTicksToSeconds(*(_DWORD *)(v4 + 32));
      *(_DWORD *)(v6 + 4) = v5;
    }
  }
}
