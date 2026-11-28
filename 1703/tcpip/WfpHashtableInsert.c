/*
 * XREFs of WfpHashtableInsert @ 0x1C009E6D8
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C009E264 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E4D4 (WfpAleInsertCredentialInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0140774 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C0143BE8 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014DBA4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C014E910 (WfpAleInsertPeerInformation.c)
 *     IdpCreateStateEntry @ 0x1C0180C2C (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C021F75C (IPSecInsertInHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0221928 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C022AC78 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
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
