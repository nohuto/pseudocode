/*
 * XREFs of WfpUpdateHash @ 0x1C00832D0
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C001CB8C (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C007A044 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00809C0 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C013C4E4 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C013C58C (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013CE98 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013D8C8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C013F000 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C013F080 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01419B8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0144DB8 (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C014B50C (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C014B53C (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C014E7C0 (WfpAleComputeTupleHash.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C014FB88 (WfpAleLookupPeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014FF6C (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C01500A4 (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C015023C (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C017ABA8 (IdpComputeHashSignature.c)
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

__int64 __fastcall WfpUpdateHash(unsigned __int8 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = *a1++;
      *a3 = result + 37LL * *a3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
