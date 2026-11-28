/*
 * XREFs of TxfCheckOpenThroughDeletedComponent @ 0x1C015AEDC
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfCheckOpenThroughDeletedComponent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx

  if ( (*(_DWORD *)(a1 + 396) & 0x480008) != 0 )
    return 1;
  v5 = *(_QWORD *)(a3 + 304);
  v6 = 1;
  if ( v5 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 136), 1u);
  v7 = *(_QWORD *)(a2 + 200);
  if ( v7 && (v10 = *(_QWORD *)(a3 + 304)) != 0 && (v11 = *(_QWORD *)(v10 + 24)) != 0 && *(_QWORD *)(v11 + 232) != v7 )
    *(_DWORD *)(a2 + 172) |= 0x400000u;
  else
    v6 = 0;
  v8 = *(_QWORD *)(a3 + 304);
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  return v6;
}
