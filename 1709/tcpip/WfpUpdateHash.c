/*
 * XREFs of WfpUpdateHash @ 0x1C00B2C60
 * Callers:
 *     WfpAleInsertProcessInformation @ 0x1C00B2924 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B2A80 (WfpAleInsertCredentialInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C01431B8 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0143268 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0143BB4 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0144744 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C0147558 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C01475E0 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C014A474 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C014D780 (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C0155018 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C0155050 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C01581B0 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01589C0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0158AD4 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0158DCC (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01593F0 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01594AC (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C01595DC (WfpAleAcquireProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0159778 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C018F4EC (IdpComputeHashSignature.c)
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
