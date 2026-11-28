/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C001348C
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsQueryNameInfo @ 0x1C00CE5C0 (NtfsQueryNameInfo.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsGetNextScb @ 0x1C00EEEB4 (NtfsGetNextScb.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsNavigateDownLcb @ 0x1C015C69C (NtfsNavigateDownLcb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rdi
  _QWORD *v7; // rbx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  v4 = (_QWORD *)(a1 + 40);
  v5 = 0LL;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      if ( a2 )
      {
        v7 = *(_QWORD **)(a2 + 48);
        if ( v7 == v4 )
          goto LABEL_2;
        a2 = (__int64)(v7 - 6);
      }
      else
      {
        a2 = *v4 - 48LL;
      }
    }
    while ( (*(_DWORD *)(a2 + 4) & 2) != 0 );
    v5 = a2;
  }
LABEL_2:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  return v5;
}
