/*
 * XREFs of NtfsFreeMftViewCounts @ 0x1C00291E8
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMftViewCounts(__int64 a1)
{
  _QWORD *v2; // rbp
  unsigned int i; // edi
  void *v4; // rdx

  if ( *(_DWORD *)(a1 + 7536) )
  {
    v2 = *(_QWORD **)(a1 + 7552);
    for ( i = 0; i < *(_DWORD *)(a1 + 7544); ++i )
    {
      v4 = (void *)v2[2 * i + 1];
      if ( v4 )
      {
        ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, v4);
        v2[2 * i + 1] = 0LL;
      }
    }
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 7552) = 0LL;
    *(_DWORD *)(a1 + 7544) = 0;
    *(_DWORD *)(a1 + 7528) = 0;
    *(_DWORD *)(a1 + 7532) = 0;
    *(_DWORD *)(a1 + 7536) = 0;
    *(_DWORD *)(a1 + 7540) = 0;
  }
}
