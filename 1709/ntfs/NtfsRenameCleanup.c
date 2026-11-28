/*
 * XREFs of NtfsRenameCleanup @ 0x1C00E624C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsRenameOplockPrePostIrp @ 0x1C01C10A0 (NtfsRenameOplockPrePostIrp.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD *)(v1 + 64);
    if ( (*(_BYTE *)(a1 + 40) & 4) != 0 )
    {
      NtfsReleaseFcb(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(v3 + 152) + 168LL));
      *(_BYTE *)(a1 + 40) &= ~4u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
    {
      NtfsReleaseFcb(v1, *(_QWORD *)(*(_QWORD *)(v3 + 160) + 168LL));
      *(_BYTE *)(a1 + 40) &= ~1u;
    }
    if ( *(_BYTE *)(a1 + 46) )
    {
      NtfsReleaseFcb(v1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 288LL) + 80LL) + 168LL));
      *(_BYTE *)(a1 + 46) = 0;
    }
    if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v3 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(v3 + 624));
      *(_BYTE *)(a1 + 40) &= ~0x10u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 168LL);
      if ( *(_WORD *)v5 != 1794 )
        v5 = *(_QWORD *)(v5 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 104));
      *(_BYTE *)(a1 + 40) &= ~2u;
    }
    v4 = *(void **)(a1 + 32);
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
}
