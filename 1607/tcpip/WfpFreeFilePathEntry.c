/*
 * XREFs of WfpFreeFilePathEntry @ 0x1C014B3F0
 * Callers:
 *     WfpDestroyFilePathTable @ 0x1C014B2C8 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014CA4C (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C014B4B0 (WfpFreeTriggerTimeEntries.c)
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
