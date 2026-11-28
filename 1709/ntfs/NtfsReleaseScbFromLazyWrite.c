/*
 * XREFs of NtfsReleaseScbFromLazyWrite @ 0x1C013FD20
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
 * Callees:
 *     NtfsCleanCheckpoint @ 0x1C01DB268 (NtfsCleanCheckpoint.c)
 */

void __fastcall NtfsReleaseScbFromLazyWrite(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // rbx
  __int64 v3; // rsi
  PIRP TopLevelIrp; // rax
  unsigned int v5; // ecx
  unsigned __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  unsigned __int64 v8; // rcx

  v1 = 0;
  v2 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v3 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  TopLevelIrp = IoGetTopLevelIrp();
  LODWORD(TopLevelIrp) = (unsigned int)TopLevelIrp & 0x7FFFFFFF;
  if ( TopLevelIrp == (PIRP)2 )
  {
    v1 = (unsigned int)IoGetTopLevelIrp() & 0x80000000;
    IoSetTopLevelIrp(0LL);
  }
  v5 = *(_DWORD *)(v3 + 8);
  if ( v5 <= 1 )
    goto LABEL_15;
  if ( v5 == 6 )
  {
    if ( *(_QWORD *)(v2 + 16) )
    {
      v8 = v2;
      if ( *(_WORD *)v2 != 1794 )
        v8 = *(_QWORD *)(v2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
    }
LABEL_15:
    v7 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 176) + 2336LL);
    goto LABEL_9;
  }
  if ( *(_QWORD *)(v2 + 16) )
  {
    v6 = v2;
    if ( *(_WORD *)v2 != 1794 )
      v6 = *(_QWORD *)(v2 + 168);
    v7 = *(struct _ERESOURCE **)(v6 + 104);
  }
  else if ( *(_WORD *)v2 == 1794 )
  {
    v7 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 96) + 64LL);
  }
  else
  {
    v7 = *(struct _ERESOURCE **)(v2 + 8);
  }
LABEL_9:
  ExReleaseResourceLite(v7);
  if ( v1 )
    NtfsCleanCheckpoint(*(_QWORD *)(v2 + 176));
}
