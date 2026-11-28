/*
 * XREFs of WfpHashtableInsert @ 0x1C0019134
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertProcessInformation @ 0x1C00809C0 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013CE98 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01419B8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C0144DE8 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014EBA0 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C020B454 (IPSecInsertInHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 __fastcall WfpHashtableInsert(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rax

  v2 = 0LL;
  if ( !a2->Signature )
    a2->Signature = -1LL;
  if ( !RtlInsertEntryHashTable(a1, a2, a2->Signature, 0LL) )
  {
    v5 = WfpReportSysErrorAsNtStatus(v3, "RtlCreateHashTable", 3221225495LL);
    v2 = v5;
    if ( v5 )
      WfpReportError(v5, "WfpHashtableInsert");
  }
  return v2;
}
