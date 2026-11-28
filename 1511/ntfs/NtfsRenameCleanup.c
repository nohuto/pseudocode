/*
 * XREFs of NtfsRenameCleanup @ 0x1C00F3DE8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsRenameOplockPrePostIrp @ 0x1C0195590 (NtfsRenameOplockPrePostIrp.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  void *v4; // rcx

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD *)(v1 + 64);
    if ( (*(_BYTE *)(a1 + 40) & 8) != 0 )
    {
      NtfsReleaseFcb(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(v3 + 152) + 168LL));
      *(_BYTE *)(a1 + 40) &= ~8u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      NtfsReleaseFcb(v1, *(_QWORD *)(*(_QWORD *)(v3 + 160) + 168LL));
      *(_BYTE *)(a1 + 40) &= ~2u;
    }
    if ( *(_BYTE *)(a1 + 46) )
    {
      NtfsReleaseFcb(v1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 280LL) + 80LL) + 168LL));
      *(_BYTE *)(a1 + 46) = 0;
    }
    if ( (*(_BYTE *)(a1 + 40) & 4) != 0 )
    {
      NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL));
      *(_BYTE *)(a1 + 40) &= ~4u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
      *(_BYTE *)(a1 + 40) &= ~1u;
    }
    v4 = *(void **)(a1 + 32);
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
}
