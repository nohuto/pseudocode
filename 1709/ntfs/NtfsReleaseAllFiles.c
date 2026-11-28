/*
 * XREFs of NtfsReleaseAllFiles @ 0x1C013F34C
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E2D44 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00B2558 (TxfSeekFirstRM.c)
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  int v3; // ebp
  int v4; // r14d
  int v5; // r15d
  char v8; // si
  struct _ERESOURCE *v9; // r14
  _QWORD *v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  volatile signed __int32 *i; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+78h] [rbp+10h]
  volatile signed __int32 *v21; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3 & 6;
  v4 = a3 & 8;
  v5 = a3 & 0x20;
  v20 = v4;
  if ( v3 == 6 && (a3 & 0x10) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( v3 != 6 )
      goto LABEL_24;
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
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 0x100) == 0 && (!v8 || (v12 & 0x20000) == 0) )
    {
      if ( *(_QWORD *)(v11 + 104) && (v8 && *(_QWORD *)(v11 + 304) || v5 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
      {
        v18 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v18 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
      }
      NtfsReleaseFcb(a1, v11);
    }
  }
  TxfSeekFirstRM(a2, &v21);
  for ( i = v21; v21; i = v21 )
  {
    v14 = *((_QWORD *)i + 10);
    if ( v14 )
    {
      if ( v8 )
      {
        v17 = *(_QWORD *)(v14 + 168);
        if ( *(_QWORD *)(v17 + 104) )
        {
          if ( *(_WORD *)v17 != 1794 )
            v17 = *(_QWORD *)(v17 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 104));
        }
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)i + 10) + 168LL));
    }
    TxfSeekNextRm(&v21);
  }
  v4 = v20;
LABEL_24:
  v15 = a2 + 40;
  do
  {
    if ( *(_QWORD *)v15 )
    {
      if ( v3 == 6 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v15 + 168LL));
      v16 = *(_QWORD *)(*(_QWORD *)v15 + 168LL);
      if ( *(_QWORD *)(v16 + 104) && v4 )
      {
        if ( *(_WORD *)v16 != 1794 )
          v16 = *(_QWORD *)(v16 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 104));
      }
    }
    v15 += 8LL;
  }
  while ( v15 != a2 + 200 );
  if ( v3 == 6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
}
