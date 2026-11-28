/*
 * XREFs of NtfsReleaseAllFiles @ 0x1C009CFA4
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01D0F54 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     TxfSeekNextRm @ 0x1C00AFDF4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00AFE78 (TxfSeekFirstRM.c)
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  int v4; // r14d
  int v5; // r15d
  char v8; // si
  struct _ERESOURCE *v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r8
  int v13; // eax
  __int64 i; // rbx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-48h] BYREF
  int v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3 & 6;
  v4 = a3 & 8;
  v5 = a3 & 0x20;
  v21 = v4;
  if ( v3 == 6 && (a3 & 0x10) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( v3 != 6 )
      goto LABEL_20;
  }
  --*(_DWORD *)(a2 + 4848);
  v9 = (struct _ERESOURCE *)(a2 + 624);
  RestartKey = 0LL;
  while ( 1 )
  {
    ExAcquireResourceSharedLite(v9, 1u);
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1408), &RestartKey);
    v11 = (__int64)v10;
    if ( v10 )
      v11 = v10[1];
    ExReleaseResourceLite(v9);
    if ( !v11 )
      break;
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 0x100) == 0 && (!v8 || (v13 & 0x20000) == 0) )
    {
      if ( *(_QWORD *)(v11 + 104) && (v8 && *(_QWORD *)(v11 + 304) || v5 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
      {
        v18 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v18 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
      }
      NtfsReleaseFcb(a1, v11, v12);
    }
  }
  TxfSeekFirstRM(a2, &v22);
  for ( i = v22; v22; i = v22 )
  {
    v15 = *(_QWORD *)(i + 80);
    if ( v15 )
    {
      if ( v8 )
      {
        v19 = *(_QWORD *)(v15 + 168);
        if ( *(_QWORD *)(v19 + 104) )
        {
          if ( *(_WORD *)v19 != 1794 )
            v19 = *(_QWORD *)(v19 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 104));
        }
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(i + 80) + 168LL), a3);
    }
    TxfSeekNextRm(&v22);
  }
  v4 = v21;
LABEL_20:
  v16 = a2 + 40;
  do
  {
    if ( *(_QWORD *)v16 )
    {
      if ( v3 == 6 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v16 + 168LL), a3);
      v17 = *(_QWORD *)(*(_QWORD *)v16 + 168LL);
      if ( *(_QWORD *)(v17 + 104) && v4 )
      {
        if ( *(_WORD *)v17 != 1794 )
          v17 = *(_QWORD *)(v17 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 104));
      }
    }
    v16 += 8LL;
  }
  while ( v16 != a2 + 200 );
  if ( v3 == 6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
}
