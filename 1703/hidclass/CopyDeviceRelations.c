/*
 * XREFs of CopyDeviceRelations @ 0x1C0027B5C
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     MemDup @ 0x1C0006740 (MemDup.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C00132D8 (TraceLoggingCopyDeviceRelationsFailed.c)
 */

PVOID __fastcall CopyDeviceRelations(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  PVOID v2; // rbx

  v2 = 0LL;
  if ( !a1
    || (a2 = 8LL * a1->LevelPlus1, a2 > 0xFFFFFFFF)
    || (int)a2 + 16 < (unsigned int)a2
    || (v2 = MemDup((__int64)a1, a1, (int)a2 + 16)) == 0LL )
  {
    TraceLoggingCopyDeviceRelationsFailed(a1, a2);
  }
  return v2;
}
