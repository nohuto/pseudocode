/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AA35C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00F8EBC (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01AA0D0 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  unsigned __int32 v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  bool v13; // zf
  struct _ERESOURCE *v14; // rcx
  int v15; // [rsp+20h] [rbp-A9h]
  _OWORD v16[4]; // [rsp+A0h] [rbp-29h] BYREF

  ObjectIdInternal = NtfsGetObjectIdInternal((__int64)a1, a2, 0, v16);
  v7 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3475726LL;
    v9 = ObjectIdInternal;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v8);
    return v7;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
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
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 3475782LL;
      v9 = -1072103334;
      goto LABEL_4;
    }
    ExReleaseResourceLite(v14);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord((int)a1, *(_QWORD *)(a3 + 160), v15, 0LL, 0LL);
  NtfsCleanupTransaction((__int64)a1, 0, 0);
  return 0LL;
}
