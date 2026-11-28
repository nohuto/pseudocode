/*
 * XREFs of NtfsIsLinkDeleteable @ 0x1C00137E0
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C00EF450 (NtfsSetDispositionInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01A97A0 (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C00138A0 (TxfLinksVisibleToTransaction.c)
 *     NtfsIsFileDeleteable @ 0x1C00EF2F8 (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(int a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // edi

  *a4 = *(_WORD *)(a2 + 172) == 1;
  v6 = *(_QWORD *)(a2 + 304);
  if ( v6 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
  v7 = TxfLinksVisibleToTransaction(a1, a2, 1, 0, 0);
  v8 = *(_QWORD *)(a2 + 304);
  v9 = v7;
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  if ( v9 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2);
}
