/*
 * XREFs of WfpHashtableInsert @ 0x1C00B2C84
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAuthorizeSend @ 0x1C00356D4 (WfpAleAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B2924 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B2A80 (WfpAleInsertCredentialInformation.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0143BB4 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C014A474 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C014D7B8 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0155A78 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C01561F4 (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01585B4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C0158AD4 (WfpAleInsertPeerInformation.c)
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C02328D4 (IPSecInsertInHashTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0234010 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C02355D0 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C023EC78 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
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
    v5 = WfpReportSysErrorAsNtStatus(v3, (int)"RtlCreateHashTable", -1073741801);
    v2 = v5;
    if ( v5 )
      WfpReportError(v5, (int)"WfpHashtableInsert");
  }
  return v2;
}
