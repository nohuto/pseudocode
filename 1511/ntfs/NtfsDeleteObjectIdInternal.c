/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C00EC1B8
 * Callers:
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C00EBF84 (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C01EC58C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EC8A0 (NtfsGetObjectIdInternal.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r12
  char v9; // r15
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  __int64 v13; // r8
  void *TargetContext; // rcx
  __int64 v16; // rcx
  bool v17; // zf
  struct _ERESOURCE *v18; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  int v20; // [rsp+68h] [rbp-1A0h] BYREF
  __int128 *v21; // [rsp+70h] [rbp-198h]
  __int64 v22; // [rsp+78h] [rbp-190h]
  __int64 v23[3]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-168h]
  _BYTE v25[16]; // [rsp+A8h] [rbp-160h] BYREF
  int v26; // [rsp+B8h] [rbp-150h]
  __int64 v27; // [rsp+C0h] [rbp-148h]
  int *v28[12]; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v29; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+138h] [rbp-D0h]
  __int128 v31; // [rsp+148h] [rbp-C0h]
  __int128 v32; // [rsp+158h] [rbp-B0h]
  __int128 v33; // [rsp+168h] [rbp-A0h]
  __int128 v34; // [rsp+180h] [rbp-88h] BYREF

  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 296);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1);
      if ( !ObjectIdInternal )
      {
        v21 = &v34;
        v20 = 16;
        v22 = 0LL;
        Bcb = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v20, (__int64)v25, (__int64)v23, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 3475101);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2392) && v26 == 56 )
          {
            v29 = 0LL;
            v30 = v34;
            v31 = *(_OWORD *)(v27 + 8);
            v32 = *(_OWORD *)(v27 + 24);
            v33 = *(_OWORD *)(v27 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160), v13, (int)&v20);
          if ( *(_DWORD *)(a3 + 2392) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)&v29;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1472),
              (PLIST_ENTRY)(a3 + 1456),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              TargetContext,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
            memset(v28, 0, 0x58uLL);
            v8 = 1;
            if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
              NtfsDeleteAttributeRecord(a1, a2, 7, v28);
            else
              NtfsPostSpecial(a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction(a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb;
        if ( Bcb )
          CcUnpinData(Bcb);
      }
      if ( v8 )
        NtfsCleanupAttributeContext((__int64)v11, v28);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v16 = *(_QWORD *)(a2 + 296);
    v17 = *(_QWORD *)(v16 + 24) == 0LL;
    v18 = *(struct _ERESOURCE **)(v16 + 136);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v18);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 3475051);
    return 3222863962LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 3475026);
    return 3221226140LL;
  }
}
