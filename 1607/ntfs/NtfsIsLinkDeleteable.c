/*
 * XREFs of NtfsIsLinkDeleteable @ 0x1C000EEA8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsSetDispositionInfo @ 0x1C00D7748 (NtfsSetDispositionInfo.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C018A9FC (NtfsPostProcessEncryptedCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C000EF64 (TxfLinksVisibleToTransaction.c)
 *     NtfsIsFileDeleteable @ 0x1C00D7608 (NtfsIsFileDeleteable.c)
 */

char __fastcall NtfsIsLinkDeleteable(int a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // edi

  *a4 = *(_WORD *)(a2 + 172) == 1;
  v6 = *(_QWORD *)(a2 + 296);
  if ( v6 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 136), 1u);
  v7 = TxfLinksVisibleToTransaction(a1, a2, 1, 0, 0);
  v8 = *(_QWORD *)(a2 + 296);
  v9 = v7;
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
  if ( v9 > 1 )
    return 1;
  else
    return NtfsIsFileDeleteable(a1, a2);
}
