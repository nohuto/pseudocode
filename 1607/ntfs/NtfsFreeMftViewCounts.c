/*
 * XREFs of NtfsFreeMftViewCounts @ 0x1C003A074
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMftViewCounts(__int64 a1)
{
  _QWORD *v2; // rbp
  unsigned int i; // edi
  void *v4; // rdx

  if ( *(_DWORD *)(a1 + 7488) )
  {
    v2 = *(_QWORD **)(a1 + 7504);
    for ( i = 0; i < *(_DWORD *)(a1 + 7496); ++i )
    {
      v4 = (void *)v2[2 * i + 1];
      if ( v4 )
      {
        ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, v4);
        v2[2 * i + 1] = 0LL;
      }
    }
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 7504) = 0LL;
    *(_DWORD *)(a1 + 7496) = 0;
    *(_DWORD *)(a1 + 7480) = 0;
    *(_DWORD *)(a1 + 7484) = 0;
    *(_DWORD *)(a1 + 7488) = 0;
    *(_DWORD *)(a1 + 7492) = 0;
  }
}
