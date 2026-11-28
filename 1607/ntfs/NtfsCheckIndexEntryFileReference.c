/*
 * XREFs of NtfsCheckIndexEntryFileReference @ 0x1C0006B30
 * Callers:
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsCheckIndexEntryFileReference(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( *(_DWORD *)a2 < 0x10u )
  {
    result = *(_QWORD *)(a3 + 168);
    if ( *(_DWORD *)(result + 8) != 5 )
    {
      NtfsAttachCorruption_IndexEntry(a1, a2, 1316303, a4, a3, *(_WORD *)(a2 + 10), (void *)(a2 + 16));
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x16E001415CFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316303LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1316303LL);
    }
  }
  return result;
}
