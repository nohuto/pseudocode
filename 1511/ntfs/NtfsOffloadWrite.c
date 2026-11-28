/*
 * XREFs of NtfsOffloadWrite @ 0x1C019EDA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsQuerySupportedFeatures @ 0x1C001A868 (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A948 (NtfsClearSupportedFeatures.c)
 *     RtlLongLongAdd @ 0x1C0020C64 (RtlLongLongAdd.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003BDC0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C003CF08 (NtfsSetSupportedFeatures.c)
 *     NtfsPrePostIrp @ 0x1C004CFC0 (NtfsPrePostIrp.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0121C38 (NtfsPrepareForCriticalIo.c)
 *     NtfsOffloadUpdateScb @ 0x1C019EBF0 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // r13
  _FILE_OBJECT *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // r9
  unsigned __int32 v11; // ebx
  int v12; // r8d
  int v14; // ecx
  BOOLEAN v15; // r15
  LARGE_INTEGER *v16; // r12
  unsigned __int64 v17; // rcx
  unsigned __int64 QuadPart; // r9
  LARGE_INTEGER v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r9
  PFILE_OBJECT v22; // r13
  BOOLEAN v23; // r8
  BOOLEAN v24; // al
  __int64 v25; // r9
  unsigned __int64 v26; // rcx
  int v27; // r8d
  int v28; // eax
  NTSTATUS v29; // ebx
  int v30; // r8d
  LARGE_INTEGER *v31; // rsi
  int v32; // eax
  NTSTATUS v33; // ebx
  LONGLONG v34; // r8
  int v35; // r9d
  struct _ERESOURCE *v36; // rcx
  int v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // al
  PEPROCESS RequestorProcess; // rax
  __int64 *v42; // r14
  __int64 *v43; // r15
  __int64 v44; // rdi
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  char v47; // cl
  struct _ERESOURCE *v48; // rax
  struct _ERESOURCE *v49; // rbx
  int v50; // r8d
  __int64 v51; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rax
  LARGE_INTEGER *v53; // rcx
  int v54; // edi
  __int64 v55; // r15
  __int64 v56; // rsi
  unsigned __int64 OwnerThread; // r14
  char v58; // al
  int v59; // r8d
  __int64 v60; // r8
  unsigned __int64 v61; // rdx
  LARGE_INTEGER *v62; // rcx
  LARGE_INTEGER v63; // rax
  int v64; // eax
  LARGE_INTEGER v65; // rdi
  _FILE_OBJECT *v66; // r13
  PERESOURCE *v67; // rsi
  unsigned __int64 CurrentThread; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 i; // rcx
  __int64 v75; // rax
  LARGE_INTEGER *PostIrpRoutine; // [rsp+20h] [rbp-E8h]
  unsigned int ProcessId; // [rsp+28h] [rbp-E0h]
  NTSTATUS v78; // [rsp+50h] [rbp-B8h]
  BOOLEAN v79; // [rsp+54h] [rbp-B4h]
  char v80; // [rsp+55h] [rbp-B3h]
  __int64 v81; // [rsp+58h] [rbp-B0h]
  PERESOURCE *v82; // [rsp+60h] [rbp-A8h]
  struct _ERESOURCE *Entry; // [rsp+68h] [rbp-A0h]
  int v84[2]; // [rsp+80h] [rbp-88h] BYREF
  int v85; // [rsp+88h] [rbp-80h]
  __int64 v86; // [rsp+90h] [rbp-78h]
  int v87[2]; // [rsp+98h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-68h]
  __int64 v89; // [rsp+A8h] [rbp-60h]
  __int64 v90; // [rsp+B0h] [rbp-58h]
  __int64 v91; // [rsp+B8h] [rbp-50h]
  int v92[2]; // [rsp+C0h] [rbp-48h]
  __int64 v93[8]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *Context; // [rsp+110h] [rbp+8h]
  PIRP Irp; // [rsp+118h] [rbp+10h]
  char v96; // [rsp+120h] [rbp+18h]
  char v97; // [rsp+128h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v4 = 0LL;
  v86 = 0LL;
  v89 = 0LL;
  v80 = 1;
  Entry = 0LL;
  v82 = 0LL;
  v97 = 0;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  FileObject = v6;
  v7 = *((_QWORD *)v6 + 3);
  v81 = v7;
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    v86 = v4;
    v8 = *((_QWORD *)v6 + 4);
    v90 = v8;
    v89 = *(_QWORD *)(v7 + 168);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v90 = 0LL;
    v9 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v4, a1, a3, 1) )
  {
    v11 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1218013);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218014;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( v9 != 2 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218023);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218024;
    goto LABEL_11;
  }
  v14 = *(_DWORD *)(v4 + 4);
  if ( (v14 & 0xA000021) != 1 )
  {
    if ( (v14 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741431, 1218040);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741431, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1218041);
      return 3221225865LL;
    }
    if ( (v14 & 0x8000001) != 1 )
    {
      v11 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 1218052);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v11;
      v12 = 1218053;
      goto LABEL_11;
    }
    if ( (v14 & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 1218062);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v11;
      v12 = 1218063;
      goto LABEL_11;
    }
  }
  if ( (*(_DWORD *)(v81 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 1218074);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1218075);
    return 3221225480LL;
  }
  v15 = Context[8] & 1;
  v96 = v15;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218088);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218089;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x220u )
  {
    v11 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1218100);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218101;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x10u )
  {
    v11 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1218106);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218107;
    goto LABEL_11;
  }
  v16 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v17 = *(unsigned int *)(v4 + 348);
  QuadPart = v16[1].QuadPart;
  if ( QuadPart % v17 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218123);
    LOBYTE(QuadPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, QuadPart, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218124;
    goto LABEL_11;
  }
  v19 = v16[2];
  if ( v19.QuadPart % v17 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218129);
    LOBYTE(QuadPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, QuadPart, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218130;
    goto LABEL_11;
  }
  if ( v16[3].QuadPart % v17 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218135);
    LOBYTE(QuadPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, QuadPart, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218136;
    goto LABEL_11;
  }
  if ( v16->LowPart != 544 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218141);
    LOBYTE(QuadPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, QuadPart, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218142;
    goto LABEL_11;
  }
  if ( (int)RtlLongLongAdd(v16[1].QuadPart, v16[2].QuadPart, v93) < 0 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218153);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v21, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1218154;
    goto LABEL_11;
  }
  if ( !v19.QuadPart )
  {
    v16->QuadPart = 16LL;
    v16[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v21, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v81 + 512) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700188, 1218178);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700188, v21, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073700188, 1218179);
    return 3221267108LL;
  }
  if ( v8 )
  {
    v20 = *(unsigned int *)(v8 + 100);
    *((_DWORD *)Context + 58) = v20;
  }
  v22 = FileObject;
  v23 = v15;
  if ( **((_QWORD **)FileObject + 5) )
    goto LABEL_97;
  v24 = NtfsAcquirePagingResourceShared(v20, v81, v15);
  v79 = v24;
  v20 = *((_QWORD *)FileObject + 5);
  if ( *(_QWORD *)v20 )
  {
    if ( v24 )
      NtfsReleasePagingResourcePriv(v20, v81);
    v23 = v15;
LABEL_97:
    v79 = NtfsAcquirePagingResourceExclusive(v20, v81, v23);
  }
  if ( !v79 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1218227);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1218227LL);
  }
  v26 = *(unsigned __int16 *)(v81 + 444);
  if ( (_BYTE)v26 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_106:
      v78 = -1073700188;
      goto LABEL_252;
    }
    v27 = 1218238;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(0LL, -1073700188, v27);
    goto LABEL_106;
  }
  if ( (v26 & 0x4000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v27 = 1218244;
    goto LABEL_105;
  }
  if ( (v26 & 0x8000u) != 0LL )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v27 = 1218250;
    goto LABEL_105;
  }
  v28 = *(_DWORD *)(v81 + 496);
  if ( (v28 & 0x10000) != 0 )
  {
    v29 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_118:
      v78 = v29;
      goto LABEL_252;
    }
    v30 = 1218260;
LABEL_117:
    NtfsStatusTraceAndDebugInternal(0LL, v29, v30);
    goto LABEL_118;
  }
  if ( (v28 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1218266);
    v78 = -1073741431;
    goto LABEL_252;
  }
  if ( **((_QWORD **)FileObject + 5) )
  {
    if ( *(_DWORD *)(v81 + 200) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073740747, 1218290);
      v78 = -1073740747;
      goto LABEL_252;
    }
    v31 = v16 + 1;
    v78 = NtfsCacheCoherencyFlush(
            (__int64)Context,
            0x8000LL,
            v81,
            v16[1].QuadPart,
            v16[2].QuadPart,
            1,
            *(_DWORD *)(v81 + 204) == 0);
    if ( v78 < 0 )
      goto LABEL_252;
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
  }
  else
  {
    v31 = v16 + 1;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741528, 1218336);
    v78 = -1073741528;
    goto LABEL_252;
  }
  v32 = *(_DWORD *)(v81 + 496);
  if ( (v32 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1218346);
    v78 = -1073741533;
    goto LABEL_252;
  }
  if ( (v32 & 0x10000) != 0 )
    v33 = -1073741202;
  else
    v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v78 = v33;
  if ( v33 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v33, 1218352);
    goto LABEL_252;
  }
  v34 = v31->QuadPart;
  v26 = *(unsigned int *)(v4 + 340);
  *(_QWORD *)v92 = v31->QuadPart / v26;
  if ( *(__int64 *)v92 < 0 )
  {
    v29 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_118;
    v30 = 1218369;
    goto LABEL_117;
  }
  v26 = v34 + v16[2].QuadPart;
  if ( v26 > *(_QWORD *)(v4 + 7792) )
  {
    v29 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_118;
    v30 = 1218379;
    goto LABEL_117;
  }
  if ( *(_DWORD *)(v81 + 240) == 160 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v27 = 1218386;
    goto LABEL_105;
  }
  if ( (*(_DWORD *)(v81 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v26, v81, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v81, 0LL, v35);
    if ( *(_WORD *)v81 == 1794 )
      v36 = (struct _ERESOURCE *)(*(_QWORD *)(v81 + 96) + 64LL);
    else
      v36 = *(struct _ERESOURCE **)(v81 + 8);
    ExReleaseResourceLite(v36);
  }
  v78 = FsRtlCheckOplock((POPLOCK)(v81 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v78 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_252;
    v37 = 1218423;
    goto LABEL_164;
  }
  if ( !*(_BYTE *)(v81 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v81 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v81 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v81 + 88)) )
    {
      if ( *(_DWORD *)(v81 + 436)
        || (v38 = *(_QWORD *)(v81 + 544)) != 0 && *(_BYTE *)(v38 + 16)
        || (v39 = *(_QWORD *)(v81 + 176),
            (*(_DWORD *)(v39 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v81 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(v81 + 512)
        || *(_QWORD *)(v39 + 40) )
      {
        v40 = 2;
      }
      else
      {
        v40 = 1;
      }
    }
    else
    {
      v40 = 0;
    }
    *(_BYTE *)(v81 + 5) = v40;
  }
  if ( *(_QWORD *)(v81 + 544) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    v42 = (__int64 *)&v16[2];
    v43 = (__int64 *)&v16[1];
    if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v81 + 544), v16 + 1, v16 + 2, 0, v22, RequestorProcess) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 1218452);
      v78 = -1073741740;
      goto LABEL_252;
    }
  }
  else
  {
    v42 = (__int64 *)&v16[2];
    v43 = (__int64 *)&v16[1];
  }
  NtfsPurgeFileRecordCache((__int64)Context);
  if ( (*(_DWORD *)(v81 + 184) & 8) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v27 = 1218468;
    goto LABEL_105;
  }
  v44 = v81 + 104;
  FsRtlAcquireHeaderMutex(v81 + 104);
  _InterlockedAdd((volatile signed __int32 *)(v81 + 144), 1u);
  v45 = *v43;
  if ( (unsigned __int64)*v43 >= *(_QWORD *)(v81 + 32) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v81 + 144), 1u);
    FsRtlReleaseHeaderMutex(v44);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 1218496);
    v78 = -1073741807;
    goto LABEL_252;
  }
  v46 = *(_QWORD *)(v81 + 40);
  if ( v45 > v46 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v81 + 144), 1u);
    FsRtlReleaseHeaderMutex(v44);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073740750, 1218509);
    v78 = -1073740750;
    goto LABEL_252;
  }
  if ( *v42 + v45 > v46 )
  {
    v47 = v96;
    if ( !v96 )
      v47 = 1;
    v96 = v47;
    NtfsGetIoAtEof((__int64)Context, v81, v45, *v42, v47, &v97);
  }
  _InterlockedAdd((volatile signed __int32 *)(v81 + 144), 1u);
  FsRtlReleaseHeaderMutex(v44);
  NtfsPreloadAllocation((__int64)Context, v81, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v78 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, v81, *v43, *v42, 2);
  if ( v78 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_252;
    v37 = 1218579;
LABEL_164:
    NtfsStatusTraceAndDebugInternal(0LL, v78, v37);
    goto LABEL_252;
  }
  v48 = (struct _ERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
  v49 = v48;
  Entry = v48;
  if ( !v48 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v50 = 1218592;
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  memset(v48, 0, 0x1000uLL);
  LODWORD(v49->SystemResourcesList.Flink) = 28;
  v51 = 4LL;
  HIDWORD(v49->SystemResourcesList.Flink) = 4;
  HIDWORD(v49->SystemResourcesList.Blink) = 32;
  LODWORD(v49->OwnerTable) = 528;
  LODWORD(v49->SharedWaiters) = 0;
  v49->ExclusiveWaiters = (PVOID)v16[3].QuadPart;
  p_OwnerEntry = &v49->OwnerEntry;
  v53 = v16 + 4;
  do
  {
    *p_OwnerEntry = *(OWNER_ENTRY *)&v53->LowPart;
    p_OwnerEntry[1] = *(OWNER_ENTRY *)&v53[2].LowPart;
    p_OwnerEntry[2] = *(OWNER_ENTRY *)&v53[4].LowPart;
    p_OwnerEntry[3] = *(OWNER_ENTRY *)&v53[6].LowPart;
    p_OwnerEntry[4] = *(OWNER_ENTRY *)&v53[8].LowPart;
    p_OwnerEntry[5] = *(OWNER_ENTRY *)&v53[10].LowPart;
    p_OwnerEntry[6] = *(OWNER_ENTRY *)&v53[12].LowPart;
    p_OwnerEntry += 8;
    p_OwnerEntry[-1] = *(OWNER_ENTRY *)&v53[14].LowPart;
    v53 += 16;
    --v51;
  }
  while ( v51 );
  HIDWORD(v49->OwnerTable) = 560;
  v54 = 0;
  v85 = 0;
  v55 = *(_QWORD *)v92;
  v91 = *(_QWORD *)v92;
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v81, 1u, 0, v16[1].QuadPart, *v42, 0LL);
  v56 = v86;
  OwnerThread = 0LL;
  while ( 1 )
  {
    v58 = NtfsLookupNtfsMcbEntryWithSyncFlag(v81 + 384, v55, (LONGLONG *)v87, (LONGLONG *)v84, 0LL, 0LL, 0LL, 0LL);
    LOBYTE(v25) = v58;
    if ( !v58 && !v54 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_217:
        v78 = -1073741566;
        goto LABEL_252;
      }
      v59 = 1218683;
LABEL_216:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v59);
      goto LABEL_217;
    }
    if ( v58 )
    {
      if ( *(_QWORD *)v87 == -1LL )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_217;
        v59 = 1218697;
        goto LABEL_216;
      }
      v60 = 2LL * v54;
      *((_QWORD *)&v49[5].ExclusiveWaiters + v60) = *(_QWORD *)v87 << *(_BYTE *)(v56 + 472);
      *(&v49[5].OwnerEntry.OwnerThread + v60) = *(_QWORD *)v84 << *(_BYTE *)(v56 + 472);
      OwnerThread += *(_QWORD *)v84 << *(_BYTE *)(v56 + 472);
      if ( !v54 )
      {
        v61 = v16[1].QuadPart % (unsigned __int64)*(unsigned int *)(v56 + 340);
        if ( v61 )
        {
          v49[5].ExclusiveWaiters = (char *)v49[5].ExclusiveWaiters + v61;
          v49[5].OwnerEntry.OwnerThread -= v16[1].QuadPart % (unsigned __int64)*(unsigned int *)(v56 + 340);
          OwnerThread = v49[5].OwnerEntry.OwnerThread;
        }
      }
      v62 = v16 + 2;
      v63 = v16[2];
      if ( OwnerThread >= v63.QuadPart )
      {
        *(&v49[5].OwnerEntry.OwnerThread + 2 * v54) += v63.QuadPart - OwnerThread;
        OwnerThread = v62->QuadPart;
      }
      v85 = ++v54;
    }
    else
    {
      v62 = v16 + 2;
    }
    if ( v54 >= 221 || !(_BYTE)v25 && v54 || OwnerThread >= v62->QuadPart )
      break;
    v55 += *(_QWORD *)v84;
    v91 = v55;
  }
  *(_DWORD *)&v49->ActiveCount = 16 * v54;
  if ( v96 )
  {
    LODWORD(PostIrpRoutine) = 16;
    v64 = NtfsDeviceIoControl2(*(_QWORD *)(v56 + 208), 2987012, v49, 16 * v54 + 560, PostIrpRoutine, ProcessId);
    v78 = v64;
    if ( v64 < 0 )
    {
      if ( v64 == -1073741637 || v64 == -1073740701 )
        NtfsClearSupportedFeatures(v56);
      else
        NtfsSetSupportedFeatures(v56);
    }
    else
    {
      v65.QuadPart = (LONGLONG)v49->SystemResourcesList.Blink + v16[1].QuadPart;
      if ( v97 )
      {
        v66 = FileObject;
        *((_DWORD *)FileObject + 20) |= 0x1000u;
        NtfsUpdateScbFromFileObject((__int64)v66, v81, 0);
        NtfsOffloadUpdateScb((__int64)Context, v81, v66, v65);
      }
      v16[1] = (LARGE_INTEGER)v49->SystemResourcesList.Blink;
      v16->LowPart = 16;
      v16->HighPart = 0;
    }
    if ( (_BYTE)NtfsStatusDebugFlags && v78 )
      NtfsStatusTraceAndDebugInternal(0LL, v78, 1218851);
    goto LABEL_252;
  }
  v67 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
  v82 = v67;
  if ( !v67 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v50 = 1218863;
LABEL_207:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v50);
    }
LABEL_208:
    v78 = -1073741670;
    goto LABEL_252;
  }
  NtfsPrePostIrp((__int64)Context, (__int64)Irp);
  v80 = 0;
  *v67 = (PERESOURCE)Irp;
  *((_DWORD *)v67 + 2) = 0;
  v67[2] = *(PERESOURCE *)(v89 + 104);
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  v67[3] = (PERESOURCE)CurrentThread;
  CurrentThread |= 3uLL;
  v67[3] = (PERESOURCE)CurrentThread;
  ExSetResourceOwnerPointerEx(v67[2], (PVOID)CurrentThread, 1u);
  v79 = 0;
  v67[4] = Entry;
  v69 = v86;
  v67[5] = (PERESOURCE)v86;
  v71 = NtfsDeviceIoControlAsync3(
          *(_QWORD *)(v69 + 208),
          v70,
          (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
          (__int64)v67,
          (__int64)Entry,
          *(_DWORD *)&v49->ActiveCount + 560,
          16,
          3,
          0LL,
          0LL);
  v78 = v71;
  if ( v71 < 0 )
  {
    *((_DWORD *)v67 + 2) = v71;
    NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v67);
  }
LABEL_252:
  if ( v80 )
  {
    if ( v79 )
    {
      if ( Context && *((_DWORD *)Context + 5) )
      {
        v72 = 0LL;
        v25 = v81;
        while ( (unsigned int)v72 < 2 )
        {
          v73 = *(_QWORD *)&Context[8 * v72 + 40];
          if ( !v73 || v73 == *(_QWORD *)(v81 + 168) )
          {
            *(_QWORD *)&Context[8 * v72 + 40] = *(_QWORD *)(v81 + 168);
            break;
          }
          v72 = (unsigned int)(v72 + 1);
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v26, *(_QWORD *)(v81 + 168));
        if ( Context )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            if ( *(_QWORD *)&Context[8 * i + 40] == *(_QWORD *)(v81 + 168) )
              *(_QWORD *)&Context[8 * i + 40] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v82 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v82);
  }
  if ( Irp )
  {
    if ( v80 )
    {
      v75 = 0LL;
      if ( v78 >= 0 )
        v75 = 16LL;
      *((_QWORD *)Irp + 7) = v75;
    }
    else
    {
      Irp = 0LL;
      v78 = 259;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v78 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v78, 1218979);
  LOBYTE(v25) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v78, v25, v78 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v78 )
    NtfsStatusTraceAndDebugInternal(0LL, v78, 1218981);
  return (unsigned int)v78;
}
