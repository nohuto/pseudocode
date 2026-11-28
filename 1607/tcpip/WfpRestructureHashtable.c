/*
 * XREFs of WfpRestructureHashtable @ 0x1C00190EC
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     AlepCreateRedirectRecord @ 0x1C0144DE8 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014C664 (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C020B400 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C020B454 (IPSecInsertInHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020D45C (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0215D04 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0216560 (IdpQosDeleteFlow.c)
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
