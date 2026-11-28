/*
 * XREFs of WfpFreeFilePathEntry @ 0x1C0141E10
 * Callers:
 *     WfpDestroyFilePathTable @ 0x1C0141CE8 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0143450 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C0141ED0 (WfpFreeTriggerTimeEntries.c)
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
