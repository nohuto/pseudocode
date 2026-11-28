/*
 * XREFs of NtfsClearPerFileQuota @ 0x1C01C9EF0
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v8; // r9
  __int64 v9; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-A8h]
  size_t v11; // [rsp+40h] [rbp-88h]
  __int64 v12[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+D8h] [rbp+10h] BYREF

  v4 = a2 + 200;
  v5 = *(_QWORD *)(a2 + 200);
  v6 = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v12, 0, 0x58uLL);
    LODWORD(v11) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v11, (__int64)v12) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2753368, v8, (_DWORD *)(a2 + 8), a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A0358LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2753368LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753368LL);
    }
    v13 = 0LL;
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 0x38u, &v13, Length, 0, 0, 0, 0, v12);
    if ( v5 )
      NtfsDereferenceQuotaControlBlock(v6, v4, 0LL);
    NtfsCleanupAttributeContext(v9, v12);
  }
  return 0LL;
}
