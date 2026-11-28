/*
 * XREFs of ReleaseRestartState @ 0x1C0117230
 * Callers:
 *     NtfsRestartVolume @ 0x1C0117070 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C00AE4F8 (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1072));
    ExReleaseResourceLite((PERESOURCE)(a1 + 840));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
