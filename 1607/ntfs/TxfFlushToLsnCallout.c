/*
 * XREFs of TxfFlushToLsnCallout @ 0x1C0026FA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_D @ 0x1C0048700 (WPP_SF_sq_guid_D.c)
 */

void __fastcall TxfFlushToLsnCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = ClfsFlushToLsn(
                                 *(PVOID *)(*(_QWORD *)Parameter + 512LL),
                                 *((PCLFS_LSN *)Parameter + 1),
                                 *((PCLFS_LSN *)Parameter + 2));
}
