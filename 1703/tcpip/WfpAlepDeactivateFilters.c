/*
 * XREFs of WfpAlepDeactivateFilters @ 0x1C0146680
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0146064 (WfpAleDereferenceSecureSocketPolicy.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpAlepDeactivateFilters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int i; // edi
  unsigned __int16 *v4; // rdx
  __int64 v5; // rcx

  v1 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
  {
    v4 = (unsigned __int16 *)(*(_QWORD *)(a1 + 104) + 16LL * i);
    if ( v4 )
    {
      v5 = *v4;
      if ( (unsigned __int16)v5 < 0x5Au )
      {
        v1 = KfdToggleFilterActivation(v5, *((_QWORD *)v4 + 1), 0LL);
        if ( v1 )
          break;
      }
    }
  }
  WfpPoolFree((void **)(a1 + 104));
  if ( v1 )
    WfpReportError(v1, (int)"WfpAlepDeactivateFilters");
  return v1;
}
