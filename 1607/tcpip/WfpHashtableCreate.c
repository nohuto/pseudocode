/*
 * XREFs of WfpHashtableCreate @ 0x1C009DFE8
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C01454F4 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C01FB5E4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C02150EC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0215158 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C009E6CC (WfpHashtableCreateEx.c)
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
