/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C01C89C8
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00AA8B0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01C8734 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 ObjectIdInternal; // ebx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // zf
  struct _ERESOURCE *v12; // rcx
  int v13; // [rsp+20h] [rbp-A9h]
  _OWORD v14[4]; // [rsp+A0h] [rbp-29h] BYREF

  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v14);
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags )
      return ObjectIdInternal;
    v7 = 3475693LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v7);
    return ObjectIdInternal;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v9 = *(_QWORD *)(a2 + 304);
  if ( v9 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v9 + 136), 1u);
    v10 = *(_QWORD *)(a2 + 304);
    v11 = *(_QWORD *)(v10 + 24) == 0LL;
    v12 = *(struct _ERESOURCE **)(v10 + 136);
    if ( !v11 )
    {
      ExReleaseResourceLite(v12);
      ObjectIdInternal = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return ObjectIdInternal;
      v7 = 3475749LL;
      goto LABEL_4;
    }
    ExReleaseResourceLite(v12);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v13, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
