/*
 * XREFs of UndoPass @ 0x1C01E2B50
 * Callers:
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111DB0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C013FD20 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 */

_DWORD *__fastcall UndoPass(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v3; // rbp
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  _DWORD *result; // rax
  __int64 v10; // rsi
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rbx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v3 = (struct _ERESOURCE *)(a2 + 1128);
  for ( i = NtfsGetFirstRestartTable(a2 + 1128); ; i = NtfsGetNextRestartTable((__int64)v3, v8) )
  {
    v8 = (__int64)i;
    if ( !i )
      break;
    if ( *((_BYTE *)i + 4) == 1 && *((_QWORD *)i + 3) )
    {
      NtfsAbortTransaction(a1, a2, (__int64)i);
    }
    else
    {
      v6 = *(unsigned __int16 **)(a2 + 1336);
      if ( (v6[3] & 1) != 0 )
        v7 = ((int)i - (int)v6 - 24) / (unsigned int)*v6 + 1;
      else
        v7 = (_DWORD)i - (_DWORD)v6;
      ExAcquireResourceExclusiveLite(v3, 1u);
      NtfsFreeRestartTableIndex((__int64)v3, v7);
      ExReleaseResourceLite(v3);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 896); ; result = NtfsGetNextRestartTable(a2 + 896, v14) )
  {
    v14 = (__int64)result;
    if ( !result )
      break;
    v10 = *(_QWORD *)(*((_QWORD *)result + 4) + 24LL);
    if ( v10 )
    {
      v11 = *(unsigned __int16 **)(a2 + 1104);
      v12 = (v11[3] & 1) != 0 ? ((int)result - (int)v11 - 24) / (unsigned int)*v11 + 1 : (_DWORD)result - (_DWORD)v11;
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 272) + 4LL) == v12 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireScbForLazyWrite(v10, 1u);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v10 + 272) + 16LL), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite(v10);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        if ( !NtfsPurgeCacheSection(v13, v10, 0LL, 0, 0) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1969218LL);
          NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1969218LL);
        }
      }
    }
  }
  return result;
}
