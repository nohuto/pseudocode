/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000CC60
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00F5CFC (NtfsUpdateScbSnapshots.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD **v3; // r8
  _QWORD *v4; // rdx
  _QWORD *result; // rax

  if ( (_QWORD *)*a1 == a1 )
    return 0LL;
  v3 = a3 ? (_QWORD **)(a3 + 8) : (_QWORD **)a1;
  v4 = *v3;
  if ( *v3 == a1 )
    return 0LL;
  while ( 1 )
  {
    result = v4 - 1;
    if ( *((_WORD *)v4 - 4) == 1831 )
      break;
    v4 = (_QWORD *)*v4;
    if ( v4 == a1 )
      return 0LL;
  }
  return result;
}
