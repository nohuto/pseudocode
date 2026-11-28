/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C0176E34
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // rcx
  char v6; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  size_t v9; // [rsp+40h] [rbp-78h]
  size_t v10; // [rsp+40h] [rbp-78h]
  __int64 v11[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v11, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v9, (__int64)v11) )
  {
    while ( 1 )
    {
      v5 = v11[0];
      if ( *(__int16 *)(v11[0] + 12) < 0 && (!*(_BYTE *)(v11[0] + 8) || !*(_QWORD *)(v11[0] + 16)) )
        break;
      if ( v11[5] )
      {
        LODWORD(Size) = 0;
        v6 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v11);
      }
      else
      {
        LODWORD(v10) = 0;
        v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v10, (__int64)v11);
      }
      if ( !v6 )
        goto LABEL_11;
    }
    v4 = 1;
  }
LABEL_11:
  NtfsCleanupAttributeContext(v5, v11);
  return v4;
}
