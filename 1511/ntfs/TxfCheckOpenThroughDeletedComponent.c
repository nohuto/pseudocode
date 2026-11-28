/*
 * XREFs of TxfCheckOpenThroughDeletedComponent @ 0x1C0145EC4
 * Callers:
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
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
  v5 = *(_QWORD *)(a3 + 296);
  v6 = 1;
  if ( v5 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 136), 1u);
  v7 = *(_QWORD *)(a2 + 184);
  if ( v7 && (v10 = *(_QWORD *)(a3 + 296)) != 0 && (v11 = *(_QWORD *)(v10 + 24)) != 0 && *(_QWORD *)(v11 + 232) != v7 )
    *(_DWORD *)(a2 + 160) |= 0x400000u;
  else
    v6 = 0;
  v8 = *(_QWORD *)(a3 + 296);
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  return v6;
}
