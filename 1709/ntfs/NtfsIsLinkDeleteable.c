/*
 * XREFs of NtfsIsLinkDeleteable @ 0x1C0022938
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetDispositionInfo @ 0x1C0129C38 (NtfsSetDispositionInfo.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01BC2B0 (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     NtfsIsFileDeleteable @ 0x1C012A048 (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // esi
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // rcx

  *a4 = *(_WORD *)(a2 + 172) == 1;
  v6 = *(_QWORD *)(a2 + 304);
  if ( v6 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
  v7 = *(_QWORD *)(a2 + 304);
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 136), 1u);
    if ( (*(_DWORD *)(v7 + 4) & 0x200000) != 0 )
      LOBYTE(v8) = *(_WORD *)(a2 + 172) != 0;
    v9 = *(_DWORD *)(v7 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  }
  if ( a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    v10 = *(unsigned __int16 *)(a2 + 172);
  else
    v10 = *(unsigned __int16 *)(a2 + 172) - v9 - v8;
  v11 = *(_QWORD *)(a2 + 304);
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  if ( v10 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2);
}
