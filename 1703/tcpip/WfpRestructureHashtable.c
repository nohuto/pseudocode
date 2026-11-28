/*
 * XREFs of WfpRestructureHashtable @ 0x1C00A86E4
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     AlepCreateRedirectRecord @ 0x1C0143BE8 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C0180C2C (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C021F6F8 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C021F75C (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C021FEE4 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C021FF20 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0220004 (IPSecRemoveSAFromSPIIndex.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0221928 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0221B44 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C022A8AC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C022AC78 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C022B1A8 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpRestructureHashtable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG NonEmptyBuckets; // r8d
  ULONG TableSize; // ecx
  unsigned int v4; // ecx
  ULONG v5; // eax

  NonEmptyBuckets = HashTable->NonEmptyBuckets;
  TableSize = HashTable->TableSize;
  if ( HashTable->NumEntries > 8 * NonEmptyBuckets )
  {
    do
    {
      LOBYTE(v5) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v5 )
        break;
      v5 = 8 * HashTable->NonEmptyBuckets;
    }
    while ( HashTable->NumEntries > v5 );
  }
  else
  {
    v4 = 25 * TableSize;
    LOBYTE(v5) = 31 * v4;
    if ( NonEmptyBuckets < v4 / 0x64 )
    {
      do
      {
        LOBYTE(v5) = RtlContractHashTable(HashTable);
        if ( !(_BYTE)v5 )
          break;
        v5 = 7 * HashTable->TableSize;
      }
      while ( HashTable->NonEmptyBuckets < 25 * HashTable->TableSize / 0x64 );
    }
  }
  return v5;
}
