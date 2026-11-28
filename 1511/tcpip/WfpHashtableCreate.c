/*
 * XREFs of WfpHashtableCreate @ 0x1C00942F4
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0092CB0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     AlepInitializeProxyMapping @ 0x1C013CCA4 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C01EA12C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0204000 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C020406C (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C009454C (WfpHashtableCreateEx.c)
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
