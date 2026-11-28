/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C00D9A80
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-38h]
  size_t v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v4 = a2 + 8;
  LODWORD(v11) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v11, a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2824270, v8, v4, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B184ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2824270LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824270LL);
  }
  LODWORD(Length) = 8;
  return NtfsChangeAttributeValue(a1, a2, 64, (int)&v12, Length, 0, 0, 0, 0, a4);
}
