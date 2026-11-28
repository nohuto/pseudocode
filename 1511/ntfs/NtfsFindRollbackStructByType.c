/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000D050
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0103650 (NtfsUpdateScbSnapshots.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax

  v3 = *a1;
  if ( *a1 == a1 )
    return 0LL;
  if ( a3 )
    v3 = *(_QWORD **)(a3 + 8);
  if ( v3 == a1 )
    return 0LL;
  while ( *((_WORD *)v3 - 4) != 1831 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  return v3 - 1;
}
