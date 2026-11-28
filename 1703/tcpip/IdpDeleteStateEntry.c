/*
 * XREFs of IdpDeleteStateEntry @ 0x1C022A8AC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C022A840 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C022AB20 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C015ABF0 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C015AE68 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C022A908 (IdpDerefStateEntry.c)
 */

__int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer(gIdpTimerManager, a1 + 56) )
    IdpDerefStateEntry(a1);
  return IdpDerefStateEntry(a1);
}
