/*
 * XREFs of NtfsRenameCleanup @ 0x1C00EC8D0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsRenameOplockPrePostIrp @ 0x1C01ADA60 (NtfsRenameOplockPrePostIrp.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  void *v6; // rcx
  __int64 v7; // rcx

  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v5 = *(_QWORD *)(v3 + 64);
    if ( (*(_BYTE *)(a1 + 40) & 4) != 0 )
    {
      NtfsReleaseFcb(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(v5 + 152) + 168LL), a3);
      *(_BYTE *)(a1 + 40) &= ~4u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      NtfsReleaseFcb(v3, *(_QWORD *)(*(_QWORD *)(v5 + 160) + 168LL), a3);
      *(_BYTE *)(a1 + 40) &= ~1u;
    }
    if ( *(_BYTE *)(a1 + 46) )
    {
      NtfsReleaseFcb(
        v3,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 288LL) + 80LL) + 168LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 288LL));
      *(_BYTE *)(a1 + 46) = 0;
    }
    if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v5 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(v5 + 624));
      *(_BYTE *)(a1 + 40) &= ~0x10u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL);
      if ( *(_WORD *)v7 != 1794 )
        v7 = *(_QWORD *)(v7 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 104));
      *(_BYTE *)(a1 + 40) &= ~2u;
    }
    v6 = *(void **)(a1 + 32);
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
}
