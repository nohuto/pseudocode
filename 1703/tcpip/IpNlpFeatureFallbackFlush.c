/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x1C016DD80
 * Callers:
 *     <none>
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Flink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_1C01E5060) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8);
    if ( dword_1C01E50B0 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v3 )
          break;
        Flink = v3[4].Linkage.Flink;
        if ( Flink )
        {
          HIDWORD(Flink->Blink) = 0;
          LODWORD(Flink[1].Flink) = 0;
          HIDWORD(Flink[1].Flink) = 0;
          HIDWORD(Flink[1].Blink) = 0;
          LODWORD(Flink[2].Flink) = 0;
          LOBYTE(Flink[1].Blink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    KeReleaseSpinLock(&qword_1C01E50B8, v1);
    IppLocalityDereferenceGlobal();
  }
}
