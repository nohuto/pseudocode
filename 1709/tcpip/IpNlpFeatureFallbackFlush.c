/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x1C0179670
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C000EDCC (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x1C00B9FE4 (IppPersistNetworkTable.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_1C01F71D0) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( dword_1C01F7220 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v3 )
          break;
        Blink = v3[3].Linkage.Blink;
        if ( Blink )
        {
          LOBYTE(Blink->Blink) &= 0xFCu;
          HIDWORD(Blink->Flink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    KeReleaseSpinLock(&SpinLock, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
