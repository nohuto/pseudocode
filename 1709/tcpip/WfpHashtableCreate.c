/*
 * XREFs of WfpHashtableCreate @ 0x1C00B0620
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00ADAE0 (IPsecInitS2STunnelInterfaceTable.c)
 *     AlepInitializeProxyMapping @ 0x1C014DEFC (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0155A78 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C01561F4 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C0223974 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C023E0FC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C023E16C (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00B0794 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, (int)"WfpHashtableCreate");
  return v1;
}
