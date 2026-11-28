/*
 * XREFs of ReleaseRestartState @ 0x1C013153C
 * Callers:
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C0133940 (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1128));
    ExReleaseResourceLite((PERESOURCE)(a1 + 896));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
