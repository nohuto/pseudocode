/*
 * XREFs of WfpHashtableCreate @ 0x1C009C144
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C014431C (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C02115AC (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C022A0FC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C022A16C (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C009C2B8 (WfpHashtableCreateEx.c)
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
