/*
 * XREFs of IdpDeleteStateEntry @ 0x1C0204CFC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C0204C94 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0204F40 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014DC44 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014DE88 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C0204D54 (IdpDerefStateEntry.c)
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
