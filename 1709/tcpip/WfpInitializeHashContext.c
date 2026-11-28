/*
 * XREFs of WfpInitializeHashContext @ 0x1C0164DD4
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C02308E0 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0230A00 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0233970 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0233F48 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0234010 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0234150 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0235AA4 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C023BE70 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C023BFA0 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C023C298 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C023C388 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C023EC40 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
