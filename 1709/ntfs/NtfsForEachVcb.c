/*
 * XREFs of NtfsForEachVcb @ 0x1C00B36C0
 * Callers:
 *     NtfsDetermineVirtualDisk @ 0x1C0134D54 (NtfsDetermineVirtualDisk.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0151F30 (NtfsCheckUsnTimeOut.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01BAF60 (NtfsSpotVerifyExpiry.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01CCD78 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C01DB9C0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsFsdShutdown @ 0x1C01F2D70 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01BA498 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsForEachVcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7)
{
  __int64 v8; // rsi
  int v9; // r12d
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
  char v20; // [rsp+20h] [rbp-98h]
  char v21; // [rsp+20h] [rbp-98h]
  char v22[7]; // [rsp+21h] [rbp-97h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-90h]
  __int64 v24; // [rsp+38h] [rbp-80h]
  __int64 v25; // [rsp+40h] [rbp-78h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-70h]
  int v27; // [rsp+50h] [rbp-68h]
  __int64 *v28; // [rsp+58h] [rbp-60h]
  __int64 v29; // [rsp+60h] [rbp-58h]
  __int64 v30; // [rsp+68h] [rbp-50h]

  v8 = 0LL;
  v23 = 0LL;
  v29 = *(_QWORD *)(a1 + 64);
  v30 = v29;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v9 = *(_DWORD *)(a1 + 8);
  v27 = v9;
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
  v24 = 1574688LL;
  v26 = &v25;
  v25 = (__int64)&v25;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v11 = v20 & 0xF9 | 4;
  v21 = v11;
  for ( i = (__int64 *)qword_1C0083E78; ; i = (__int64 *)*i )
  {
    v28 = i;
    if ( i == &qword_1C0083E78 )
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
        v25 = *(_QWORD *)(v14 + 8);
        v26 = (__int64 *)(v14 + 8);
        *(_QWORD *)(v15 + 8) = &v25;
        *(_QWORD *)(v14 + 8) = &v25;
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
          NtfsReleaseVcbCheckDelete(a1, v8);
        else
          ExReleaseResourceLite((PERESOURCE)(v8 + 2232));
        if ( (v18 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1LL);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v18 | 4;
        v21 = v11;
        i = v26;
        v28 = v26;
        v19 = v25;
        if ( *(__int64 **)(v25 + 8) != &v25 || (__int64 *)*v26 != &v25 )
          __fastfail(3u);
        *v26 = v25;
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
  NtfsSetIrpContextVcb(a1, v29);
  if ( (v11 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
