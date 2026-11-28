/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C014B3B8
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C014B1D8 (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014CA4C (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C014B4B0 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeAppSidEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[5] )
    WfpPoolFree(a1 + 5);
  return WfpPoolFree((void **)&v3);
}
