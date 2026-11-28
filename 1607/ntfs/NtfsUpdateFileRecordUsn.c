/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C010D920
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8970 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-38h]
  size_t v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v4 = a2 + 8;
  LODWORD(v10) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v10, (__int64)a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2824362, v8, v4, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B18AALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2824362LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824362LL);
  }
  LODWORD(Length) = 8;
  NtfsChangeAttributeValue(a1, a2, 0x40u, &v11, Length, 0, 0, 0, 0, a4);
}
