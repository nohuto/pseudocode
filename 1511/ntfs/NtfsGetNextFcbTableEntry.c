/*
 * XREFs of NtfsGetNextFcbTableEntry @ 0x1C010466C
 * Callers:
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01B5EE4 (NtfsPurgeSharedSecurity.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextFcbTableEntry(_RTL_AVL_TABLE *a1, PVOID *a2)
{
  _QWORD *result; // rax

  result = RtlEnumerateGenericTableWithoutSplayingAvl(a1 + 13, a2);
  if ( result )
    return (_QWORD *)result[1];
  return result;
}
