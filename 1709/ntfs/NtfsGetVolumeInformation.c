/*
 * XREFs of NtfsGetVolumeInformation @ 0x1C0153630
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01CD0B0 (NtfsQueryPersistentVolumeState.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01DBAC0 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsGetVolumeInformation(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  _QWORD v13[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    memset(v13, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
           96,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v13) )
    {
      v10 = v13[0];
      v11 = *(_WORD *)(v13[0] + 16LL);
      *(_WORD *)(a3 + 6) = v11;
      if ( v11 > 0x40u )
        *(_WORD *)(a3 + 6) = 64;
      memmove((void *)(a3 + 32), (const void *)(v10 + *(unsigned __int16 *)(v10 + 20)), *(unsigned __int16 *)(a3 + 6));
    }
    else
    {
      *(_WORD *)(a3 + 6) = 0;
    }
    NtfsCleanupAttributeContext(v9, v13);
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    v8 = 1;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 6808), 1u);
  }
  memset(v13, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
         (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
         112,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (__int64)v13) )
  {
    v12 = *(unsigned __int16 *)(v13[0] + 20LL);
    *a4 = *(_WORD *)(v12 + v13[0] + 10);
  }
  NtfsCleanupAttributeContext(v12, v13);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6808));
}
