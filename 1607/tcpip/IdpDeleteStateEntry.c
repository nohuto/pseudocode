/*
 * XREFs of IdpDeleteStateEntry @ 0x1C0215D04
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C0215C9C (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0215F50 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C0157DE8 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C0215D5C (IdpDerefStateEntry.c)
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
