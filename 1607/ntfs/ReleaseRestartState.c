/*
 * XREFs of ReleaseRestartState @ 0x1C01337E4
 * Callers:
 *     NtfsRestartVolume @ 0x1C0133624 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1184));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1080));
    ExReleaseResourceLite((PERESOURCE)(a1 + 848));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
