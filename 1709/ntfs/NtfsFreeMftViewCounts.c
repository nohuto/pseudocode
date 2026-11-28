/*
 * XREFs of NtfsFreeMftViewCounts @ 0x1C0022C2C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMftViewCounts(__int64 a1)
{
  _QWORD *v2; // rbp
  unsigned int i; // edi
  void *v4; // rdx

  if ( *(_DWORD *)(a1 + 7472) )
  {
    v2 = *(_QWORD **)(a1 + 7488);
    for ( i = 0; i < *(_DWORD *)(a1 + 7480); ++i )
    {
      v4 = (void *)v2[2 * i + 1];
      if ( v4 )
      {
        ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, v4);
        v2[2 * i + 1] = 0LL;
      }
    }
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 7488) = 0LL;
    *(_DWORD *)(a1 + 7480) = 0;
    *(_DWORD *)(a1 + 7464) = 0;
    *(_DWORD *)(a1 + 7468) = 0;
    *(_DWORD *)(a1 + 7472) = 0;
    *(_DWORD *)(a1 + 7476) = 0;
  }
}
