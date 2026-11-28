/*
 * XREFs of UndoPass @ 0x1C01B341C
 * Callers:
 *     NtfsRestartVolume @ 0x1C0133624 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsGetNextRestartTable @ 0x1C00ACBF8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00AD0C0 (NtfsGetFirstRestartTable.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0101930 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C010B4F0 (NtfsReleaseScbFromLazyWrite.c)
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

  v3 = (struct _ERESOURCE *)(a2 + 1080);
  for ( i = NtfsGetFirstRestartTable(a2 + 1080); ; i = NtfsGetNextRestartTable((__int64)v3, v8) )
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
      v6 = *(unsigned __int16 **)(a2 + 1288);
      if ( (v6[3] & 1) != 0 )
        v7 = ((int)i - (int)v6 - 24) / (unsigned int)*v6 + 1;
      else
        v7 = (_DWORD)i - (_DWORD)v6;
      ExAcquireResourceExclusiveLite(v3, 1u);
      NtfsFreeRestartTableIndex((__int64)v3, v7);
      ExReleaseResourceLite(v3);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 848); ; result = NtfsGetNextRestartTable(a2 + 848, v14) )
  {
    v14 = (__int64)result;
    if ( !result )
      break;
    v10 = *(_QWORD *)(*((_QWORD *)result + 4) + 24LL);
    if ( v10 )
    {
      v11 = *(unsigned __int16 **)(a2 + 1056);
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 1969416LL);
          NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1969416LL);
        }
      }
    }
  }
  return result;
}
