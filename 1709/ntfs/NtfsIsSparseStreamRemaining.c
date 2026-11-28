/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C01AAE4C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // rcx
  char v6; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v9[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v9, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
  {
    while ( *(__int16 *)(v9[0] + 12) >= 0 || *(_BYTE *)(v9[0] + 8) && *(_QWORD *)(v9[0] + 16) )
    {
      if ( v9[5] )
      {
        LODWORD(Size) = 0;
        v6 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v9);
      }
      else
      {
        v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v9);
      }
      if ( !v6 )
        goto LABEL_11;
    }
    v4 = 1;
  }
LABEL_11:
  NtfsCleanupAttributeContext(v5, v9);
  return v4;
}
