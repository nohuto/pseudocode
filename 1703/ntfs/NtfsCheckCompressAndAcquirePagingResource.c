/*
 * XREFs of NtfsCheckCompressAndAcquirePagingResource @ 0x1C003FA44
 * Callers:
 *     NtfsPrepareMdlWriteA @ 0x1C01155B0 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 */

BOOLEAN __fastcall NtfsCheckCompressAndAcquirePagingResource(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // di
  __int64 v4; // rbx
  BOOLEAN v5; // cl
  __int64 v6; // rcx

  v3 = a3;
  v4 = a2;
  if ( *(_BYTE *)(a2 + 444) )
    return NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  v5 = NtfsAcquirePagingResourceShared(a1, a2, a3);
  if ( v5 && *(_BYTE *)(v4 + 444) )
  {
    v6 = v4;
    if ( *(_WORD *)v4 != 1794 )
      v6 = *(_QWORD *)(v4 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 104));
    a3 = v3;
    a2 = v4;
    return NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  }
  return v5;
}
