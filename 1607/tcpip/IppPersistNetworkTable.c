/*
 * XREFs of IppPersistNetworkTable @ 0x1C0097830
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A1EC0 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00995F8 (IppDeferNetworkStateUpdateProcessing.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax
  __int64 Signature_low; // rdx
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_1C01CC058);
  if ( dword_1C01CC050 )
  {
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v1 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( !v1 )
        break;
      if ( BYTE4(v1[1].Signature) )
      {
        Signature_low = LODWORD(v1[1].Signature);
        Linkage = v1[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature_low, 0LL, 2LL);
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
  }
  KeReleaseSpinLock(&qword_1C01CC058, v0);
}
