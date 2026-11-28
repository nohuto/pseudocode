/*
 * XREFs of WfpFreeFilePathEntry @ 0x1C014A4EC
 * Callers:
 *     WfpDestroyFilePathTable @ 0x1C014A3BC (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C014A5B8 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeFilePathEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[6] )
    WfpPoolFree(a1 + 6);
  return WfpPoolFree((void **)&v3);
}
