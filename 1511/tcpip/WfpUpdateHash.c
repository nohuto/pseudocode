/*
 * XREFs of WfpUpdateHash @ 0x1C0054A48
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C0001580 (WfpAleAcquireTokenInformation.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00161D0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C0091878 (WfpAleInsertProcessInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0134390 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0134438 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0134D3C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013576C (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1C0136D54 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0136DD4 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C013C568 (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C0141F2C (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C0141F5C (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C0144F04 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01457B0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0145BA4 (WfpAleLookupPeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014603C (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C0146174 (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C01462F8 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C016DD64 (IdpComputeHashSignature.c)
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
