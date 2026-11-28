/*
 * XREFs of IppFindSitePrefixEntryUnderSpinLock @ 0x1C015586C
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C01549E0 (IpGetAllSitePrefixParameters.c)
 *     IppGetNextSitePrefix @ 0x1C0155D6C (IppGetNextSitePrefix.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1C01554C8 (IppFillSitePrefixRod.c)
 */

__int64 __fastcall IppFindSitePrefixEntryUnderSpinLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v9; // rcx

  v4 = a1 + 648;
  v6 = *(_QWORD *)(a1 + 648);
  if ( v6 == a1 + 648 )
    return 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)v6;
    if ( *(_QWORD *)(v6 + 46) == *(_QWORD *)(a2 + 24)
      && *(_QWORD *)(v6 + 38) == *(_QWORD *)(a2 + 16)
      && *(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL) == *(_QWORD *)(a2 + 8)
      && *(unsigned __int8 *)(v6 + 36) == *(_DWORD *)(a2 + 32)
      && *(_DWORD *)(v6 + 56) == *(_DWORD *)a2 )
    {
      break;
    }
    v6 = *(_QWORD *)v6;
    if ( v7 == v4 )
      return 0LL;
  }
  if ( a3 )
  {
    if ( v7 == v4 )
    {
      *(_QWORD *)(a3 + 8) = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)v6;
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL);
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v7 + 38);
      *(_DWORD *)(a3 + 32) = *(unsigned __int8 *)(v7 + 36);
      *(_DWORD *)a3 = *(_DWORD *)(v7 + 56);
      IppFillSitePrefixRod(v9, a4);
    }
  }
  return v6;
}
