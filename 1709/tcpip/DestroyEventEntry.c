/*
 * XREFs of DestroyEventEntry @ 0x1C01B02D8
 * Callers:
 *     FlushEventEntryList @ 0x1C0222AC8 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
