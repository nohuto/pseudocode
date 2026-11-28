/*
 * XREFs of NtfsUpdateFileDupInfo @ 0x1C00163F4
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFileInfoExceptionFilter @ 0x1C003912C (NtfsFileInfoExceptionFilter.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F664C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 */

__int64 __fastcall NtfsUpdateFileDupInfo(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  volatile signed __int32 *v3; // rdi
  __int64 v6; // r13
  __int64 v7; // rcx
  _QWORD *i; // rax
  __int64 v9; // rcx
  _QWORD *j; // rax
  __int64 v11; // r14
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 result; // rax
  _QWORD *v15; // r14
  volatile signed __int32 *v16; // rcx
  int v17; // esi
  int v19; // esi
  __int64 v21; // [rsp+68h] [rbp-60h]

  v3 = a3;
  v21 = 0LL;
  v6 = 0LL;
  if ( a3 )
    v21 = *((_QWORD *)a3 + 9);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL);
  if ( v7 )
  {
    for ( i = *(_QWORD **)(a1 + 112); i != (_QWORD *)(a1 + 112); i = (_QWORD *)*i )
    {
      v12 = (__int64)(i - 9);
      if ( i - 9 == *(_QWORD **)(v7 + 168) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(i - 9));
        v17 = *(unsigned __int16 *)(v12 + 32);
        while ( v17-- )
          NtfsReleaseFcb(a1, v12);
        break;
      }
    }
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL);
  if ( v9 )
  {
    for ( j = *(_QWORD **)(a1 + 112); j != (_QWORD *)(a1 + 112); j = (_QWORD *)*j )
    {
      v11 = (__int64)(j - 9);
      if ( j - 9 == *(_QWORD **)(v9 + 168) )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)(j - 9));
        v19 = *(unsigned __int16 *)(v11 + 32);
        while ( v19-- )
          NtfsReleaseFcb(a1, v11);
        break;
      }
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsPrepareForUpdateDuplicate(a1, (TABLE_SEARCH_RESULT)a2, 1, 0);
  v13 = v21;
  result = NtfsUpdateDuplicateInfo(a1, a2);
  if ( !(_BYTE)result )
  {
    if ( !v3 && v21 )
    {
      v15 = *(_QWORD **)(v21 + 144);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 96LL) + 8LL));
      while ( v15 != (_QWORD *)(v21 + 144) )
      {
        v16 = (volatile signed __int32 *)(v15 - 7);
        if ( (*((_DWORD *)v15 - 13) & 0x80008) == 0 )
        {
          _InterlockedOr(v16 + 1, 0x10000000u);
          v6 = *(_QWORD *)(*((_QWORD *)v16 + 9) + 40LL);
          v3 = (volatile signed __int32 *)(v15 - 7);
          v13 = v21;
          break;
        }
        v15 = (_QWORD *)*v15;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 96LL) + 8LL));
    }
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      _InterlockedAnd(v3 + 1, 0xEFFFFFFF);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      v13 = v21;
    }
    result = NtfsUpdateLcbDuplicateInfo(a2, v13);
    *(_DWORD *)(a2 + 168) = 0;
  }
  return result;
}
