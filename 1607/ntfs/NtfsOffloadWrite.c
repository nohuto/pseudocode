/*
 * XREFs of NtfsOffloadWrite @ 0x1C019960C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsQuerySupportedFeatures @ 0x1C001A838 (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A90C (NtfsClearSupportedFeatures.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     RtlLongLongAdd @ 0x1C0021624 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0039D40 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C003B8C0 (NtfsSetSupportedFeatures.c)
 *     NtfsPrePostIrp @ 0x1C00507B0 (NtfsPrePostIrp.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FD0C4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD90C (NtfsDeviceIoControl2.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsOffloadUpdateScb @ 0x1C0199388 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // r14d
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  int v13; // ecx
  LARGE_INTEGER *v14; // r15
  unsigned __int64 v15; // rcx
  LARGE_INTEGER v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  BOOLEAN v19; // r8
  BOOLEAN v20; // al
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  LARGE_INTEGER *v25; // r14
  int v26; // eax
  signed __int32 v27; // edi
  LONGLONG QuadPart; // r8
  __int64 v29; // r14
  __int64 v30; // r8
  signed __int64 v31; // r9
  struct _ERESOURCE *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  char v36; // al
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rcx
  __int64 v40; // r9
  char v41; // al
  struct _ERESOURCE *v42; // rax
  struct _ERESOURCE *v43; // rdi
  __int64 v44; // r8
  __int64 v45; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rax
  LARGE_INTEGER *v47; // rcx
  int v48; // esi
  char v49; // al
  char v50; // r9
  __int64 v51; // r8
  __int64 v52; // r8
  LARGE_INTEGER OwnerThread; // r10
  unsigned __int64 v54; // rdx
  LARGE_INTEGER *v55; // rcx
  LARGE_INTEGER v56; // rax
  int v57; // eax
  LARGE_INTEGER v58; // rsi
  PERESOURCE *v59; // r14
  unsigned __int64 CurrentThread; // rdx
  __int64 v61; // rcx
  int v62; // eax
  __int64 i; // rdx
  __int64 v64; // r8
  __int64 j; // rcx
  __int64 v66; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-E0h]
  __int64 v68; // [rsp+30h] [rbp-D8h]
  PVOID v69; // [rsp+38h] [rbp-D0h]
  int v70; // [rsp+60h] [rbp-A8h]
  BOOLEAN v71; // [rsp+64h] [rbp-A4h]
  char v72; // [rsp+65h] [rbp-A3h]
  unsigned __int64 v73; // [rsp+70h] [rbp-98h]
  struct _ERESOURCE *Entry; // [rsp+78h] [rbp-90h]
  PERESOURCE *v75; // [rsp+80h] [rbp-88h]
  int v76[2]; // [rsp+90h] [rbp-78h] BYREF
  int v77[2]; // [rsp+98h] [rbp-70h] BYREF
  LONGLONG v78; // [rsp+A0h] [rbp-68h]
  __int64 v79; // [rsp+A8h] [rbp-60h]
  int v80[2]; // [rsp+B0h] [rbp-58h]
  __int64 v81; // [rsp+B8h] [rbp-50h]
  __int64 v82[9]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE *Context; // [rsp+110h] [rbp+8h]
  PIRP Irp; // [rsp+118h] [rbp+10h]
  BOOLEAN v85; // [rsp+120h] [rbp+18h]
  char v86; // [rsp+128h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v4 = 0LL;
  *(_QWORD *)v80 = 0LL;
  v79 = 0LL;
  v72 = 1;
  Entry = 0LL;
  v73 = 0LL;
  v75 = 0LL;
  v86 = 0;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)v80 = v4;
    v8 = *(_QWORD *)(v6 + 32);
    v79 = *(_QWORD *)(v7 + 168);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v4, a1, a3, 1) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1218834LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218835LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( v9 != 2 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218844LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218845LL;
    goto LABEL_11;
  }
  v13 = *(_DWORD *)(v4 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 1218861LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1218862LL);
      return 3221225865LL;
    }
    if ( (v13 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 1218873LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1218874LL);
      return 3221226094LL;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 1218883LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1218884LL;
      goto LABEL_11;
    }
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 1218895LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1218896LL);
    return 3221225480LL;
  }
  v85 = Context[8] & 1;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218909LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218910LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x220u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1218921LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218922LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x10u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1218927LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218928LL;
    goto LABEL_11;
  }
  v14 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v15 = *(unsigned int *)(v4 + 356);
  if ( v14[1].QuadPart % v15 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218944LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218945LL;
    goto LABEL_11;
  }
  v16 = v14[2];
  if ( v16.QuadPart % v15 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218950LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218951LL;
    goto LABEL_11;
  }
  if ( v14[3].QuadPart % v15 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218956LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218957LL;
    goto LABEL_11;
  }
  if ( v14->LowPart != 544 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218962LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218963LL;
    goto LABEL_11;
  }
  if ( (int)RtlLongLongAdd(v14[1].QuadPart, v14[2].QuadPart, v82) < 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218974LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1218975LL;
    goto LABEL_11;
  }
  if ( !v16.QuadPart )
  {
    v14->LowPart = 16;
    v14->HighPart = 0;
    v14[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, 1u, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v7 + 512) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A4, 1218999LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000A2A4, 1219000LL);
    return 3221267108LL;
  }
  if ( v8 )
  {
    v17 = *(unsigned int *)(v8 + 100);
    *((_DWORD *)Context + 58) = v17;
  }
  v18 = v7;
  if ( **(_QWORD **)(v6 + 40) )
  {
    v19 = v85;
LABEL_99:
    v71 = NtfsAcquirePagingResourceExclusive(v17, v18, v19);
    goto LABEL_100;
  }
  v20 = NtfsAcquirePagingResourceShared(v17, v7, v85);
  v71 = v20;
  v17 = *(_QWORD *)(v6 + 40);
  if ( *(_QWORD *)v17 )
  {
    if ( v20 )
      NtfsReleasePagingResourcePriv(v17, v7);
    v19 = v85;
    v18 = v7;
    goto LABEL_99;
  }
LABEL_100:
  if ( !v71 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1219048LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1219048LL);
  }
  v22 = *(unsigned __int16 *)(v7 + 444);
  if ( (_BYTE)v22 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_108:
      v70 = -1073700188;
      goto LABEL_255;
    }
    v23 = 1219059LL;
LABEL_107:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000A2A4, v23);
    goto LABEL_108;
  }
  if ( (v22 & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_108;
    v23 = 1219065LL;
    goto LABEL_107;
  }
  if ( (v22 & 0x8000u) != 0LL )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_108;
    v23 = 1219071LL;
    goto LABEL_107;
  }
  v24 = *(_DWORD *)(v7 + 496);
  if ( (v24 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1219081LL);
    v70 = -1073741202;
    goto LABEL_255;
  }
  if ( (v24 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1219087LL);
    v70 = -1073741431;
    goto LABEL_255;
  }
  if ( **(_QWORD **)(v6 + 40) )
  {
    if ( *(_DWORD *)(v7 + 200) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 1219111LL);
      v70 = -1073740747;
      goto LABEL_255;
    }
    v25 = v14 + 1;
    v70 = NtfsCacheCoherencyFlush(
            (__int64)Context,
            v21,
            v7,
            v14[1].QuadPart,
            v14[2].QuadPart,
            1,
            *(_DWORD *)(v7 + 204) == 0);
    if ( v70 < 0 )
      goto LABEL_255;
    if ( *(_QWORD *)(v6 + 48) )
      CcUninitializeCacheMap((PFILE_OBJECT)v6, 0LL, 0LL);
  }
  else
  {
    v25 = v14 + 1;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 1219157LL);
    v70 = -1073741528;
    goto LABEL_255;
  }
  v26 = *(_DWORD *)(v7 + 496);
  if ( (v26 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1219167LL);
    v70 = -1073741533;
    goto LABEL_255;
  }
  if ( (v26 & 0x10000) != 0 )
    v27 = -1073741202;
  else
    v27 = (v26 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v70 = v27;
  if ( v27 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v27, 1219173LL);
    goto LABEL_255;
  }
  QuadPart = v25->QuadPart;
  v22 = *(unsigned int *)(v4 + 348);
  v29 = v25->QuadPart / v22;
  if ( v29 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_153:
      v70 = -1073741811;
      goto LABEL_255;
    }
    v30 = 1219190LL;
LABEL_152:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v30);
    goto LABEL_153;
  }
  v22 = QuadPart + v14[2].QuadPart;
  if ( v22 > *(_QWORD *)(v4 + 7800) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_153;
    v30 = 1219200LL;
    goto LABEL_152;
  }
  if ( *(_DWORD *)(v7 + 240) == 160 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_108;
    v23 = 1219207LL;
    goto LABEL_107;
  }
  if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v22, v7, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v7, 0LL, v31);
    if ( *(_WORD *)v7 == 1794 )
      v32 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
    else
      v32 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v32);
  }
  v70 = FsRtlCheckOplock((POPLOCK)(v7 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v70 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_255;
    v33 = 1219244LL;
    goto LABEL_168;
  }
  if ( !*(_BYTE *)(v7 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v7 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
    {
      if ( *(_DWORD *)(v7 + 436)
        || (v34 = *(_QWORD *)(v7 + 544)) != 0 && *(_BYTE *)(v34 + 16)
        || (v35 = *(_QWORD *)(v7 + 176),
            (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(v7 + 512)
        || *(_QWORD *)(v35 + 40) )
      {
        v36 = 2;
      }
      else
      {
        v36 = 1;
      }
    }
    else
    {
      v36 = 0;
    }
    *(_BYTE *)(v7 + 5) = v36;
  }
  if ( *(_QWORD *)(v7 + 544) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v7 + 544), v14 + 1, v14 + 2, 0, (PVOID)v6, RequestorProcess) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 1219273LL);
      v70 = -1073741740;
      goto LABEL_255;
    }
  }
  NtfsPurgeFileRecordCache((__int64)Context);
  if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_108;
    v23 = 1219289LL;
    goto LABEL_107;
  }
  FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
  v38 = v14[1].QuadPart;
  if ( v38 >= *(_QWORD *)(v7 + 32) )
  {
    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 1219317LL);
    v70 = -1073741807;
    goto LABEL_255;
  }
  v39 = *(_QWORD *)(v7 + 40);
  if ( v38 > v39 )
  {
    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 1219330LL);
    v70 = -1073740750;
    goto LABEL_255;
  }
  v40 = v14[2].QuadPart;
  if ( v40 + v38 > v39 )
  {
    v41 = v85;
    if ( !v85 )
      v41 = 1;
    v85 = v41;
    NtfsGetIoAtEof((__int64)Context, v7, v38, v40, v41, &v86);
  }
  FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
  NtfsPreloadAllocationInternal((__int64)Context, v7, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v70 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, (_QWORD *)v7, v14[1].QuadPart, v14[2].QuadPart, 2);
  if ( v70 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_255;
    v33 = 1219400LL;
LABEL_168:
    NtfsStatusTraceAndDebugInternal(0LL, v70, v33);
    goto LABEL_255;
  }
  v42 = (struct _ERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
  v43 = v42;
  Entry = v42;
  if ( !v42 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v44 = 1219413LL;
      goto LABEL_210;
    }
    goto LABEL_211;
  }
  memset(v42, 0, 0x1000uLL);
  LODWORD(v43->SystemResourcesList.Flink) = 28;
  v45 = 4LL;
  HIDWORD(v43->SystemResourcesList.Flink) = 4;
  HIDWORD(v43->SystemResourcesList.Blink) = 32;
  LODWORD(v43->OwnerTable) = 528;
  LODWORD(v43->SharedWaiters) = 0;
  v43->ExclusiveWaiters = (PVOID)v14[3].QuadPart;
  p_OwnerEntry = &v43->OwnerEntry;
  v47 = v14 + 4;
  do
  {
    *p_OwnerEntry = *(OWNER_ENTRY *)&v47->LowPart;
    p_OwnerEntry[1] = *(OWNER_ENTRY *)&v47[2].LowPart;
    p_OwnerEntry[2] = *(OWNER_ENTRY *)&v47[4].LowPart;
    p_OwnerEntry[3] = *(OWNER_ENTRY *)&v47[6].LowPart;
    p_OwnerEntry[4] = *(OWNER_ENTRY *)&v47[8].LowPart;
    p_OwnerEntry[5] = *(OWNER_ENTRY *)&v47[10].LowPart;
    p_OwnerEntry[6] = *(OWNER_ENTRY *)&v47[12].LowPart;
    p_OwnerEntry += 8;
    p_OwnerEntry[-1] = *(OWNER_ENTRY *)&v47[14].LowPart;
    v47 += 16;
    --v45;
  }
  while ( v45 );
  HIDWORD(v43->OwnerTable) = 560;
  v48 = 0;
  v81 = v29;
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v7, 1, 0, v14[1].QuadPart, v14[2].QuadPart, 0LL);
  while ( 1 )
  {
    v49 = NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v29, (LONGLONG *)v77, (LONGLONG *)v76, 0LL, 0LL, 0LL, 0LL);
    v50 = v49;
    if ( !v49 && !v48 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_220:
        v70 = -1073741566;
        goto LABEL_255;
      }
      v51 = 1219504LL;
LABEL_219:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v51);
      goto LABEL_220;
    }
    if ( v49 )
    {
      if ( *(_QWORD *)v77 == -1LL )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_220;
        v51 = 1219518LL;
        goto LABEL_219;
      }
      v52 = 2LL * v48;
      *((_QWORD *)&v43[5].ExclusiveWaiters + v52) = *(_QWORD *)v77 << *(_BYTE *)(v4 + 480);
      *(&v43[5].OwnerEntry.OwnerThread + v52) = *(_QWORD *)v76 << *(_BYTE *)(v4 + 480);
      OwnerThread.QuadPart = (*(_QWORD *)v76 << *(_BYTE *)(v4 + 480)) + v73;
      v73 = OwnerThread.QuadPart;
      v78 = OwnerThread.QuadPart;
      if ( !v48 )
      {
        v54 = v14[1].QuadPart % (unsigned __int64)*(unsigned int *)(v4 + 348);
        if ( v54 )
        {
          v43[5].ExclusiveWaiters = (char *)v43[5].ExclusiveWaiters + v54;
          v43[5].OwnerEntry.OwnerThread -= v14[1].QuadPart % (unsigned __int64)*(unsigned int *)(v4 + 348);
          OwnerThread = (LARGE_INTEGER)v43[5].OwnerEntry.OwnerThread;
          v73 = OwnerThread.QuadPart;
          v78 = OwnerThread.QuadPart;
        }
      }
      v55 = v14 + 2;
      v56 = v14[2];
      if ( OwnerThread.QuadPart >= (unsigned __int64)v56.QuadPart )
      {
        *(&v43[5].OwnerEntry.OwnerThread + 2 * v48) += v56.QuadPart - OwnerThread.QuadPart;
        v73 = v55->QuadPart;
        v78 = v55->QuadPart;
      }
      ++v48;
    }
    else
    {
      v55 = v14 + 2;
    }
    if ( v48 >= 221 || !v50 && v48 || v73 >= v55->QuadPart )
      break;
    v29 += *(_QWORD *)v76;
    v81 = v29;
  }
  *(_DWORD *)&v43->ActiveCount = 16 * v48;
  if ( v85 )
  {
    LODWORD(ProcessId) = 16;
    v57 = NtfsDeviceIoControl2(*(_QWORD *)(v4 + 216), v4, 2987012, v43, 16 * v48 + 560, ProcessId, v68);
    v70 = v57;
    if ( v57 < 0 )
    {
      if ( v57 == -1073741637 || v57 == -1073740701 )
        NtfsClearSupportedFeatures(v4);
      else
        NtfsSetSupportedFeatures(v4);
    }
    else
    {
      v58.QuadPart = (LONGLONG)v43->SystemResourcesList.Blink + v14[1].QuadPart;
      if ( v86 )
      {
        *(_DWORD *)(v6 + 80) |= 0x1000u;
        NtfsUpdateScbFromFileObject(v6, v7, 0);
        NtfsOffloadUpdateScb(Context, v7, (_FILE_OBJECT *)v6, v58);
      }
      v14[1] = (LARGE_INTEGER)v43->SystemResourcesList.Blink;
      v14->LowPart = 16;
      v14->HighPart = 0;
    }
    if ( NtfsStatusDebugFlags && v70 )
      NtfsStatusTraceAndDebugInternal(0LL, v70, 1219673LL);
    goto LABEL_255;
  }
  v59 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
  v75 = v59;
  if ( !v59 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v44 = 1219685LL;
LABEL_210:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v44);
    }
LABEL_211:
    v70 = -1073741670;
    goto LABEL_255;
  }
  NtfsPrePostIrp((__int64)Context, (__int64)Irp);
  v72 = 0;
  *v59 = (PERESOURCE)Irp;
  *((_DWORD *)v59 + 2) = 0;
  v59[2] = *(PERESOURCE *)(v79 + 104);
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  v59[3] = (PERESOURCE)CurrentThread;
  CurrentThread |= 3uLL;
  v59[3] = (PERESOURCE)CurrentThread;
  ExSetResourceOwnerPointerEx(v59[2], (PVOID)CurrentThread, 1u);
  v71 = 0;
  v59[4] = Entry;
  v61 = *(_QWORD *)v80;
  v59[5] = *(PERESOURCE *)v80;
  LODWORD(v69) = 16;
  v62 = NtfsDeviceIoControlAsync3(
          *(_QWORD *)(v61 + 216),
          v61,
          (__int64)Entry,
          (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
          (__int64)v59,
          (__int64)Entry,
          *(_DWORD *)&v43->ActiveCount + 560,
          v69,
          3,
          0LL,
          0LL);
  v70 = v62;
  if ( v62 < 0 )
  {
    *((_DWORD *)v59 + 2) = v62;
    NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v59);
  }
LABEL_255:
  if ( v72 )
  {
    if ( v71 )
    {
      if ( Context && *((_DWORD *)Context + 5) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          v64 = *(_QWORD *)&Context[8 * i + 40];
          if ( !v64 || v64 == *(_QWORD *)(v7 + 168) )
          {
            *(_QWORD *)&Context[8 * i + 40] = *(_QWORD *)(v7 + 168);
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v22, *(_QWORD *)(v7 + 168));
        if ( Context )
        {
          for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
          {
            if ( *(_QWORD *)&Context[8 * j + 40] == *(_QWORD *)(v7 + 168) )
              *(_QWORD *)&Context[8 * j + 40] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v75 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v75);
  }
  if ( Irp )
  {
    if ( v72 )
    {
      v66 = 0LL;
      if ( v70 >= 0 )
        v66 = 16LL;
      *((_QWORD *)Irp + 7) = v66;
    }
    else
    {
      Irp = 0LL;
      v70 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v70 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v70, 1219802LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v70, Irp != 0LL, v70 >= 0);
  if ( NtfsStatusDebugFlags && v70 )
    NtfsStatusTraceAndDebugInternal(0LL, v70, 1219804LL);
  return (unsigned int)v70;
}
