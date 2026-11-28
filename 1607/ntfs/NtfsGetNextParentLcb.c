/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C0005138
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C00F2EAC (NtfsGetNextScb.c)
 *     NtfsNavigateDownLcb @ 0x1C014B2F0 (NtfsNavigateDownLcb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdx

  v2 = (_QWORD *)(a1 + 40);
  if ( (_QWORD *)*v2 == v2 )
    return 0LL;
  do
  {
    if ( a2 )
    {
      v3 = *(_QWORD **)(a2 + 48);
      if ( v3 == v2 )
        return 0LL;
      a2 = (__int64)(v3 - 6);
    }
    else
    {
      a2 = *v2 - 48LL;
    }
  }
  while ( (*(_DWORD *)(a2 + 4) & 2) != 0 );
  return a2;
}
