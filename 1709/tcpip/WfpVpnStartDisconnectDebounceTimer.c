/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C0157938
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C0154C3C (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C01557A4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C0155834 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01558C4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0155A78 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0155E18 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C01561F4 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C01FAAF1 && dword_1C01FAB00 )
  {
    if ( RoReferenceEx(&dword_1C01F8750) )
    {
      KeSetTimer(&Timer, stru_1C01FABE0, &Dpc);
      byte_1C01FAAF1 = 1;
    }
  }
}
