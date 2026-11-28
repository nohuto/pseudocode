/*
 * XREFs of NtfsGetVolumeInformation @ 0x1C0147CF8
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C019B2C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01A9B10 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 */

void __fastcall NtfsGetVolumeInformation(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  size_t v13; // [rsp+40h] [rbp-98h]
  __int64 v14[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    memset(v14, 0, 0x58uLL);
    LODWORD(v13) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
           0x60u,
           0LL,
           0LL,
           0,
           0LL,
           v13,
           (__int64)v14) )
    {
      v10 = v14[0];
      v11 = *(_WORD *)(v14[0] + 16);
      *(_WORD *)(a3 + 6) = v11;
      if ( v11 > 0x40u )
        *(_WORD *)(a3 + 6) = 64;
      memmove((void *)(a3 + 32), (const void *)(v10 + *(unsigned __int16 *)(v10 + 20)), *(unsigned __int16 *)(a3 + 6));
    }
    else
    {
      *(_WORD *)(a3 + 6) = 0;
    }
    NtfsCleanupAttributeContext(v9, v14);
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6824)) )
  {
    v8 = 1;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 6824), 1u);
  }
  memset(v14, 0, 0x58uLL);
  LODWORD(v13) = 0;
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
         (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
         0x70u,
         0LL,
         0LL,
         0,
         0LL,
         v13,
         (__int64)v14) )
  {
    v12 = *(unsigned __int16 *)(v14[0] + 20);
    *a4 = *(_WORD *)(v12 + v14[0] + 10);
  }
  NtfsCleanupAttributeContext(v12, v14);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6824));
}
