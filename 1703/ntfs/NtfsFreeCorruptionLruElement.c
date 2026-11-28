/*
 * XREFs of NtfsFreeCorruptionLruElement @ 0x1C01A6764
 * Callers:
 *     NtfsTeardownCorruptionLru @ 0x1C0155E38 (NtfsTeardownCorruptionLru.c)
 *     NtfsRemoveCorruptionLru @ 0x1C01A7C98 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C01A8728 (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1C01A8F6C (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeCorruptionLruElement(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *Blink; // rdx

  v2 = a2 + 1;
  Flink = a2[1].Linkage.Flink;
  Blink = a2[1].Linkage.Blink;
  if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != v2 || (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v2 )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  RtlRemoveEntryHashTable(a1, a2, 0LL);
  --a1[1].DivisorMask;
  NtfsUninitializeCorruptionReference(&a2[1].Signature);
  ExFreePoolWithTag(a2, 0);
}
