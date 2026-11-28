/*
 * XREFs of NtfsTeardownCorruptionLru @ 0x1C0155E38
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 * Callees:
 *     NtfsFreeCorruptionLruElement @ 0x1C01A6764 (NtfsFreeCorruptionLruElement.c)
 */

__int64 __fastcall NtfsTeardownCorruptionLru(__int64 a1)
{
  struct _ERESOURCE *v1; // rbp
  char v3; // si
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v1 = (struct _ERESOURCE *)(a1 + 7008);
  v3 = 0;
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 7008)) )
  {
    v3 = 1;
    ExAcquireResourceExclusiveLite(v1, 1u);
  }
  v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 7112);
  if ( v4 )
  {
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 7112), &Enumerator);
    while ( 1 )
    {
      v6 = RtlEnumerateEntryHashTable(v4, &Enumerator);
      if ( !v6 )
        break;
      NtfsFreeCorruptionLruElement(v4, v6);
    }
    RtlEndEnumerationHashTable(v4, &Enumerator);
    RtlDeleteHashTable(v4);
    ExFreePoolWithTag(*(PVOID *)(a1 + 7112), 0);
    *(_QWORD *)(a1 + 7112) = 0LL;
  }
  if ( v3 )
    ExReleaseResourceLite(v1);
  return 0LL;
}
