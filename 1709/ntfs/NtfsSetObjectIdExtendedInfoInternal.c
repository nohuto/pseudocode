/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DC33C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C0118FB8 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01DC0A8 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // ebx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // zf
  struct _ERESOURCE *v12; // rcx
  int v13; // [rsp+20h] [rbp-A9h]
  _OWORD v14[4]; // [rsp+A0h] [rbp-29h] BYREF

  ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v14);
  if ( ObjectIdInternal )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdInternal;
    v7 = 3475690LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v7);
    return ObjectIdInternal;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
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
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return ObjectIdInternal;
      v7 = 3475746LL;
      goto LABEL_4;
    }
    ExReleaseResourceLite(v12);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord((int)a1, *(_QWORD *)(a3 + 160), v13, 0LL, 0LL);
  NtfsCleanupTransaction((__int64)a1, 0, 0);
  return 0LL;
}
