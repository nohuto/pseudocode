/*
 * XREFs of IppPersistNetworkTable @ 0x1C00B9FE4
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C000ED20 (IppUpdateNetworkStateWorker.c)
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C0179670 (IpNlpFeatureFallbackFlush.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A09F8 (IppDeferNetworkStateUpdateProcessing.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax
  int Signature; // edx
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  if ( dword_1C01F7220 )
  {
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v1 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( !v1 )
        break;
      if ( BYTE4(v1[1].Signature) )
      {
        Signature = v1[1].Signature;
        Linkage = v1[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
  }
  KeReleaseSpinLock(&SpinLock, v0);
}
