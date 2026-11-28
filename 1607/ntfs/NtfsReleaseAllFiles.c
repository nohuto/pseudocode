/*
 * XREFs of NtfsReleaseAllFiles @ 0x1C01B1384
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01B3690 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C011BA3C (NtfsGetNextFcbTableEntry.c)
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  bool v5; // bp
  bool v6; // r13
  bool v7; // r14
  bool v8; // si
  struct _FAST_MUTEX *v9; // r15
  _QWORD *NextFcbTableEntry; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  volatile signed __int32 *v18; // [rsp+68h] [rbp+10h] BYREF
  PVOID v19; // [rsp+78h] [rbp+20h] BYREF

  v5 = (a3 & 6) == 6;
  v6 = (a3 & 8) != 0;
  v7 = (a3 & 0x20) != 0;
  v8 = (a3 & 6) == 6 && (a3 & 0x10) != 0;
  if ( (a3 & 6) == 6 )
  {
    --*(_DWORD *)(a2 + 4800);
    v9 = (struct _FAST_MUTEX *)(a2 + 624);
    v19 = 0LL;
    while ( 1 )
    {
      KeAcquireGuardedMutex(v9);
      NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, &v19);
      KeReleaseGuardedMutex(v9);
      if ( !NextFcbTableEntry )
        break;
      v12 = *((_DWORD *)NextFcbTableEntry + 1);
      if ( (v12 & 0x100) == 0 && (!v8 || (v12 & 0x20000) == 0) )
      {
        if ( NextFcbTableEntry[13] && (v8 && NextFcbTableEntry[37] || v7 && (NextFcbTableEntry[2] & 1) != 0) )
          NtfsReleasePagingResourcePriv(v11, (__int64)NextFcbTableEntry);
        NtfsReleaseFcb(a1, (__int64)NextFcbTableEntry);
      }
    }
    TxfSeekFirstRM((struct _FAST_MUTEX *)a2, &v18);
    while ( 1 )
    {
      v15 = v18;
      if ( !v18 )
        break;
      v13 = *((_QWORD *)v18 + 10);
      if ( v13 )
      {
        if ( v8 )
        {
          v14 = *(_QWORD *)(v13 + 168);
          if ( *(_QWORD *)(v14 + 104) )
            NtfsReleasePagingResourcePriv(a1, v14);
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 168LL));
      }
      TxfSeekNextRm(&v18);
    }
  }
  v16 = a2 + 40;
  do
  {
    if ( *(_QWORD *)v16 )
    {
      if ( v5 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v16 + 168LL));
      v17 = *(_QWORD *)(*(_QWORD *)v16 + 168LL);
      if ( *(_QWORD *)(v17 + 104) && v6 )
        NtfsReleasePagingResourcePriv(a1, v17);
    }
    v16 += 8LL;
  }
  while ( v16 != a2 + 200 );
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
}
