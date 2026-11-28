/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000E4F0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01139F8 (NtfsUpdateScbSnapshots.c)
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
