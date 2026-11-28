/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C0009A00
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BFC2C (NtfsUpdateScbSnapshots.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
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
