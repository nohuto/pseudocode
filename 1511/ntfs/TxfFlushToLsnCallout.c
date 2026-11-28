/*
 * XREFs of TxfFlushToLsnCallout @ 0x1C0024840
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_D @ 0x1C0046654 (WPP_SF_sq_guid_D.c)
 */

void __fastcall TxfFlushToLsnCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = ClfsFlushToLsn(
                                 *(PVOID *)(*(_QWORD *)Parameter + 512LL),
                                 *((PCLFS_LSN *)Parameter + 1),
                                 *((PCLFS_LSN *)Parameter + 2));
}
