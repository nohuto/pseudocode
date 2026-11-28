/*
 * XREFs of WfpFinalHash @ 0x1C00BDD88
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C01F8480 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C01F8590 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C01FADC0 (IPSecSASPIHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C01FC5B4 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0201EB0 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0201FD0 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C02022B8 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0202394 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0205054 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpFinalHash(__int64 a1)
{
  return *(_QWORD *)a1;
}
