/*
 * XREFs of WfpInitializeHashContext @ 0x1C00C62EC
 * Callers:
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C02095A0 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C02096B0 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C020BF00 (IPSecSASPIHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C020D6E8 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0212FDC (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C02130FC (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C02133DC (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C02134B8 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0216064 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpInitializeHashContext(_QWORD *a1)
{
  *a1 = 0LL;
}
