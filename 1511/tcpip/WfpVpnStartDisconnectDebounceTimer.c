/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C0144734
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C0141B74 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014264C (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C01426D4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014275C (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0142CA4 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C01C21E1 && dword_1C01C21F0 )
  {
    if ( RoReferenceEx(&dword_1C01BFF70) )
    {
      KeSetTimer(&Timer, stru_1C01C2910, &Dpc);
      byte_1C01C21E1 = 1;
    }
  }
}
