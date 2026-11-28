/*
 * XREFs of NtfsCheckIndexEntryFileReference @ 0x1C000ECD0
 * Callers:
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsCheckIndexEntryFileReference(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( *(_DWORD *)a2 < 0x10u )
  {
    result = *(_QWORD *)(a3 + 168);
    if ( *(_DWORD *)(result + 8) != 5 )
    {
      NtfsAttachCorruption_IndexEntry(a1, a2, 1316281, a4, a3, *(_WORD *)(a2 + 10), (void *)(a2 + 16));
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x16E001415B9LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316281LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1316281LL);
      JUMPOUT(0x1C00300F6LL);
    }
  }
  return result;
}
