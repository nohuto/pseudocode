/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00176D8
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(__int64 a1)
{
  __int64 v1; // rsi
  __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rbp
  _QWORD *v6; // rax

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (__int64 *)(a1 + 40);
  v3 = a1;
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      NtfsReleasePagingResourcePriv(a1, *v2);
      v6 = (_QWORD *)(v3 + 40);
      a1 = 2LL;
      do
      {
        if ( *v6 == v5 )
          *v6 = 0LL;
        ++v6;
        --a1;
      }
      while ( a1 );
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    NtfsUnlockFsRtlHeader(v3, v1);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
}
