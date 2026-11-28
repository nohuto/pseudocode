/*
 * XREFs of NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00FA078
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 */

void __fastcall NtfsPurgeKernelEaWhenUsnIsDisabled(__int64 a1, __int64 a2, int a3)
{
  char v3; // r14
  char v6; // di
  struct _ERESOURCE *v7; // rcx

  v3 = a3;
  v6 = 0;
  if ( (a3 & 0x100007) != 0 && (a3 & 0x200) == 0 && (*(_DWORD *)(a2 + 4) & 0x30000000) != 0x10000000 )
  {
    v6 = 1;
    NtfsAcquireResourceExclusive(a1, a2, 1u);
    if ( (unsigned __int8)NtfsPurgeKernelEA(a1, a2) )
    {
      if ( *(_BYTE *)(a1 + 24) != 6 && (v3 & 3) != 0 )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( v6 )
  {
    if ( *(_WORD *)a2 == 1794 )
      v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
    else
      v7 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v7);
  }
}
