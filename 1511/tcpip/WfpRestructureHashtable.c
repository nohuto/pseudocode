/*
 * XREFs of WfpRestructureHashtable @ 0x1C00A1FE4
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001ADD8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertEndpoint @ 0x1C0057AE0 (WfpAleInsertEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C013C598 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C016DDA0 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C01FA2B4 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C01FA308 (IPSecInsertInHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C01FC130 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C01FC328 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0204CFC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0205088 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0205548 (IdpQosDeleteFlow.c)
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
