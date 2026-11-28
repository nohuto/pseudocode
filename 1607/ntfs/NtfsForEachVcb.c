/*
 * XREFs of NtfsForEachVcb @ 0x1C00AAEF8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01169B0 (NtfsCheckUsnTimeOut.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDetermineVirtualDisk @ 0x1C013B230 (NtfsDetermineVirtualDisk.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0189460 (NtfsSpotVerifyExpiry.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C019AFA4 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01A98A0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsFsdShutdown @ 0x1C01C4030 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01889CC (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsForEachVcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7)
{
  __int64 v8; // rsi
  int v9; // r13d
  char v10; // r14
  char v11; // bl
  __int64 *i; // r14
  _DWORD *v13; // r15
  __int64 v14; // r14
  __int64 v15; // rcx
  char v16; // bl
  char v17; // bl
  char v18; // bl
  __int64 v19; // rax
  char v20; // [rsp+20h] [rbp-88h]
  char v21; // [rsp+20h] [rbp-88h]
  _BYTE v22[7]; // [rsp+21h] [rbp-87h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-80h]
  _QWORD v24[3]; // [rsp+30h] [rbp-78h] BYREF
  int v25; // [rsp+4Ch] [rbp-5Ch]
  __int64 *v26; // [rsp+50h] [rbp-58h]
  __int64 v27; // [rsp+58h] [rbp-50h]
  __int64 v28; // [rsp+60h] [rbp-48h]

  v8 = 0LL;
  v23 = 0LL;
  v27 = *(_QWORD *)(a1 + 64);
  v28 = v27;
  memset(v24, 0, sizeof(v24));
  v9 = *(_DWORD *)(a1 + 8);
  v25 = v9;
  do
  {
    v10 = 0;
    v22[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 336) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v22);
      v10 = v22[0];
    }
  }
  while ( v10 );
  v24[0] = 1574688LL;
  v24[2] = &v24[1];
  v24[1] = &v24[1];
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v11 = v20 & 0xF9 | 4;
  v21 = v11;
  for ( i = (__int64 *)qword_1C0078AF8; ; i = (__int64 *)*i )
  {
    v26 = i;
    if ( i == &qword_1C0078AF8 )
      break;
    v8 = (__int64)(i - 1);
    v23 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v13 = (_DWORD *)(v8 + 4);
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || (unsigned __int8)_guard_dispatch_icall_fptr()) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 272));
        v14 = (__int64)v23;
        NtfsSetIrpContextVcb(a1, (__int64)v23);
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_QWORD *)(v15 + 8) != v14 + 8 )
          __fastfail(3u);
        v24[1] = *(_QWORD *)(v14 + 8);
        v24[2] = v14 + 8;
        *(_QWORD *)(v15 + 8) = &v24[1];
        *(_QWORD *)(v14 + 8) = &v24[1];
        ExReleaseResourceLite(&Resource);
        if ( a7 )
          NtfsAcquireCheckpointSynchronization(a1, v14, 18);
        if ( a6 && *(_DWORD *)(v14 + 252) )
        {
          NtfsAcquireSharedVcb(a1, v14, 0LL);
          v16 = v21 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v14, 0LL);
          v16 = v21 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 272));
        v17 = v16 & 0xFD;
        if ( (*v13 & 0x2000) != 0 )
        {
          v18 = v17 | 8;
          v8 = (__int64)v23;
        }
        else
        {
          v18 = v17 & 0xF7;
          v8 = (__int64)v23;
          _guard_dispatch_icall_fptr();
        }
        if ( a7 )
          NtfsReleaseCheckpointSynchronization(a1, v8, 19);
        if ( ((unsigned __int8)~v18 & ((*v13 & 0x2000) == 0)) != 0 )
          NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v8);
        else
          ExReleaseResourceLite((PERESOURCE)(v8 + 2184));
        if ( (v18 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1LL);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v18 | 4;
        v21 = v11;
        i = (__int64 *)v24[2];
        v26 = (__int64 *)v24[2];
        v19 = v24[1];
        if ( *(_QWORD **)(v24[1] + 8LL) != &v24[1] || *(_QWORD **)v24[2] != &v24[1] )
          __fastfail(3u);
        *(_QWORD *)v24[2] = v24[1];
        *(_QWORD *)(v19 + 8) = i;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 272));
    v11 = v21;
  }
  if ( (v9 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 8) &= ~0x10000u;
  NtfsSetIrpContextVcb(a1, v27);
  if ( (v11 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
