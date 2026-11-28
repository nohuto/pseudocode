/*
 * XREFs of NtfsRemoveCorruptionLru @ 0x1C0188CD8
 * Callers:
 *     NtfsDecideCorruption @ 0x1C0186850 (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C0186644 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C018765C (NtfsFreeCorruptionLruElement.c)
 *     NtfsLookupCorruptionLru @ 0x1C018865C (NtfsLookupCorruptionLru.c)
 */

__int64 __fastcall NtfsRemoveCorruptionLru(__int64 a1, __int64 *a2)
{
  char v4; // bl
  struct _ERESOURCE *v5; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  ULONG v7; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rax

  v4 = 0;
  v5 = (struct _ERESOURCE *)(a1 + 6960);
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6960)) )
  {
    v4 = 1;
    ExAcquireResourceExclusiveLite(v5, 1u);
  }
  v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 7064);
  if ( v6 )
  {
    v7 = NtfsComputeCorruptionDescriptionSignature(*a2);
    v8 = NtfsLookupCorruptionLru(v7, (__int64)a2, v6);
    if ( v8 )
      NtfsFreeCorruptionLruElement(v6, v8);
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return 0LL;
}
