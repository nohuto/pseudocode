/*
 * XREFs of NtfsWriteCompensationLogRecord @ 0x1C01A960C
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01482A0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010A660 (NtfsProcessRollbackListPriv.c)
 */

void __fastcall NtfsWriteCompensationLogRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rcx
  _QWORD **v6; // rdx

  NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL), 0LL, 0, 0LL, 0, 1, a3, 0, 0LL, 0, 0, 0);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v6 = (_QWORD **)(a1 + 240);
  if ( *v6 != v6 )
    NtfsProcessRollbackListPriv(v5, v6, 16, a2);
}
