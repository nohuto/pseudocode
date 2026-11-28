/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C014A4B0
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C014A2C8 (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C014A5B8 (WfpFreeTriggerTimeEntries.c)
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
