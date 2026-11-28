/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C00B3BB0
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00A9958 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v4 = a2 + 8;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2824218, v8, v4, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B181ALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2824218);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824218LL);
  }
  LODWORD(Length) = 8;
  return NtfsChangeAttributeValue(a1, a2, 64, (int)&v11, Length, 0, 0, 0, 0, a4);
}
