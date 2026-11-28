/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C000C360
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsNavigateDownLcb @ 0x1C00EF5F4 (NtfsNavigateDownLcb.c)
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  _QWORD *v4; // rdx

  v2 = (_QWORD *)(a1 + 40);
  if ( (_QWORD *)*v2 == v2 )
    return 0LL;
  do
  {
    if ( a2 )
    {
      v4 = *(_QWORD **)(a2 + 48);
      if ( v4 == v2 )
        return 0LL;
      a2 = (__int64)(v4 - 6);
    }
    else
    {
      a2 = *v2 - 48LL;
    }
  }
  while ( (*(_DWORD *)(a2 + 4) & 2) != 0 );
  return a2;
}
