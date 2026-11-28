/*
 * XREFs of IdpDeleteStateEntry @ 0x1C023E8AC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C023E840 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C023EB20 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0164DBC (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C016502C (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C023E908 (IdpDerefStateEntry.c)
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
