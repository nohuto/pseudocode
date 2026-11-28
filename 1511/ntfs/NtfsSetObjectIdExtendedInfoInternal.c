/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AE03C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00EC4F0 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01ADDB0 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EC8A0 (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 ObjectIdInternal; // eax
  unsigned int v7; // ebx
  int v8; // r8d
  NTSTATUS v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v13; // zf
  struct _ERESOURCE *v14; // rcx
  int v15; // [rsp+20h] [rbp-A9h]
  _OWORD v16[4]; // [rsp+A0h] [rbp-29h] BYREF

  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v16);
  v7 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 3475693;
    v9 = ObjectIdInternal;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v8);
    return v7;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v11 = *(_QWORD *)(a2 + 296);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v12 = *(_QWORD *)(a2 + 296);
    v13 = *(_QWORD *)(v12 + 24) == 0LL;
    v14 = *(struct _ERESOURCE **)(v12 + 136);
    if ( !v13 )
    {
      ExReleaseResourceLite(v14);
      v7 = -1072103334;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 3475749;
      v9 = -1072103334;
      goto LABEL_4;
    }
    ExReleaseResourceLite(v14);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v15, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
