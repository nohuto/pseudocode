/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C01400D4
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00F2200 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 + 8;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2824338, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B1892LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2824338LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824338LL);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x40u, (char *)&v9, 8u, 0, 0, 0, 0, a4);
}
