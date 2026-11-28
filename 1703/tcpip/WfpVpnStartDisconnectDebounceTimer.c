/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C014CF38
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A23C (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014ADA4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014AE34 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AEC4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C01E8829 && dword_1C01E8838 )
  {
    if ( RoReferenceEx(&dword_1C01E6590) )
    {
      KeSetTimer(&Timer, stru_1C01E8908, &Dpc);
      byte_1C01E8829 = 1;
    }
  }
}
