/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C01168D4
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectId @ 0x1C0116788 (NtfsDeleteObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C020DEF0 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r12
  char v9; // r15
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  void *v13; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  struct _ERESOURCE *v17; // rcx
  PVOID TargetContext; // [rsp+40h] [rbp-1C8h]
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  int v20; // [rsp+68h] [rbp-1A0h] BYREF
  _OWORD *v21; // [rsp+70h] [rbp-198h]
  __int64 v22; // [rsp+78h] [rbp-190h]
  __int64 v23[3]; // [rsp+88h] [rbp-180h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-168h]
  _BYTE v25[16]; // [rsp+A8h] [rbp-160h] BYREF
  int v26; // [rsp+B8h] [rbp-150h]
  __int64 v27; // [rsp+C0h] [rbp-148h]
  PVOID v28[12]; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v29; // [rsp+130h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+138h] [rbp-D0h]
  __int128 v31; // [rsp+148h] [rbp-C0h]
  __int128 v32; // [rsp+158h] [rbp-B0h]
  __int128 v33; // [rsp+168h] [rbp-A0h]
  _OWORD v34[4]; // [rsp+180h] [rbp-88h] BYREF

  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 304);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v34);
      if ( !ObjectIdInternal )
      {
        v21 = v34;
        v20 = 16;
        v22 = 0LL;
        Bcb = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v20, (__int64)v25, (__int64)v23, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 3475101LL);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2448) && v26 == 56 )
          {
            v29 = 0LL;
            v30 = v34[0];
            v31 = *(_OWORD *)(v27 + 8);
            v32 = *(_OWORD *)(v27 + 24);
            v33 = *(_OWORD *)(v27 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160));
          if ( *(_DWORD *)(a3 + 2448) )
          {
            v13 = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)&v29;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1528),
              (PLIST_ENTRY)(a3 + 1512),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              v13,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
            memset(v28, 0, 0x58uLL);
            v8 = 1;
            LODWORD(TargetContext) = 0;
            if ( NtfsLookupInFileRecord(
                   a1,
                   a2,
                   (_DWORD *)(a2 + 8),
                   64,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   (size_t)TargetContext,
                   (__int64)v28) )
            {
              NtfsDeleteAttributeRecord(a1, a2, 7, v28);
            }
            else
            {
              NtfsPostSpecial(a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            }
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
    v15 = *(_QWORD *)(a2 + 304);
    v16 = *(_QWORD *)(v15 + 24) == 0LL;
    v17 = *(struct _ERESOURCE **)(v15 + 136);
    if ( v16 )
    {
      ExReleaseResourceLite(v17);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 3475051LL);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 3475026LL);
    return 3221226140LL;
  }
}
