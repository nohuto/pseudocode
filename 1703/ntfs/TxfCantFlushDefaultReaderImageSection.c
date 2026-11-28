/*
 * XREFs of TxfCantFlushDefaultReaderImageSection @ 0x1C00139E4
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsOpenAttributeCheck @ 0x1C00F3B50 (NtfsOpenAttributeCheck.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsCheckForSection @ 0x1C01B2B7C (NtfsCheckForSection.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfCantFlushDefaultReaderImageSection(__int64 a1, MMFLUSH_TYPE a2)
{
  __int64 v2; // rsi
  char v3; // bl
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rax

  v2 = *(_QWORD *)(a1 + 512);
  v3 = 0;
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 64);
    v7 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
    v8 = *(__int64 **)(v2 + 112);
    if ( v8 )
    {
      v9 = *v8;
      if ( *(_QWORD *)(v9 + 32) )
        v7 = v9;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
    if ( v7 )
      return MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v7 + 16), a2) == 0;
  }
  return v3;
}
