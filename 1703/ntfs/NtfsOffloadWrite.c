/*
 * XREFs of NtfsOffloadWrite @ 0x1C01B82AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0025864 (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C0025950 (NtfsClearSupportedFeatures.c)
 *     RtlLongLongAdd @ 0x1C00295A0 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003D030 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C003E8F4 (NtfsSetSupportedFeatures.c)
 *     NtfsPrePostIrp @ 0x1C0050D40 (NtfsPrePostIrp.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00A8958 (NtfsDeviceIoControlAsync3.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControl2 @ 0x1C013BA6C (NtfsDeviceIoControl2.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     NtfsOffloadUpdateScb @ 0x1C01B8020 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r14
  int v9; // edi
  __int64 v10; // r9
  unsigned __int32 v11; // ebx
  __int64 v12; // r8
  int v14; // ecx
  LARGE_INTEGER *v15; // r15
  unsigned __int64 v16; // rcx
  unsigned __int64 QuadPart; // r9
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // r10
  BOOLEAN v21; // r11
  __int64 v22; // rcx
  BOOLEAN v23; // r8
  __int64 v24; // rdx
  BOOLEAN v25; // al
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rcx
  __int16 v29; // cx
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  signed __int32 v33; // edi
  signed __int64 v34; // r14
  __int64 v35; // r8
  unsigned __int64 v36; // rcx
  int v37; // r9d
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  char v42; // al
  PEPROCESS RequestorProcess; // rax
  __int64 v44; // r8
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  __int64 v47; // r9
  char v48; // al
  int v49; // esi
  struct _ERESOURCE *v50; // rax
  struct _ERESOURCE *v51; // rdi
  __int64 v52; // r8
  __int64 v53; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rax
  LARGE_INTEGER *v55; // rcx
  char v56; // al
  __int64 v57; // r8
  __int64 v58; // r8
  LARGE_INTEGER OwnerThread; // r10
  unsigned __int64 v60; // rdx
  LARGE_INTEGER *v61; // rcx
  LARGE_INTEGER v62; // rax
  int v63; // eax
  LARGE_INTEGER v64; // rsi
  __int64 v65; // rdx
  PERESOURCE *v66; // r14
  unsigned __int64 CurrentThread; // rdx
  __int64 v68; // rcx
  int v69; // eax
  __int64 i; // rdx
  __int64 v71; // r8
  __int64 v72; // rcx
  unsigned int j; // ecx
  __int64 v74; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-E0h]
  __int64 v76; // [rsp+30h] [rbp-D8h]
  PULONG v77; // [rsp+38h] [rbp-D0h]
  int v78; // [rsp+60h] [rbp-A8h]
  BOOLEAN v79; // [rsp+64h] [rbp-A4h]
  char v80; // [rsp+65h] [rbp-A3h]
  unsigned __int64 v81; // [rsp+70h] [rbp-98h]
  struct _ERESOURCE *Entry; // [rsp+78h] [rbp-90h]
  PERESOURCE *v83; // [rsp+80h] [rbp-88h]
  int v84[2]; // [rsp+90h] [rbp-78h] BYREF
  int v85[2]; // [rsp+98h] [rbp-70h] BYREF
  LONGLONG v86; // [rsp+A0h] [rbp-68h]
  __int64 v87; // [rsp+A8h] [rbp-60h]
  int v88[2]; // [rsp+B0h] [rbp-58h]
  signed __int64 v89; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v90[9]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE *Context; // [rsp+110h] [rbp+8h]
  PIRP Irp; // [rsp+118h] [rbp+10h]
  char v93; // [rsp+120h] [rbp+18h]
  char v94; // [rsp+128h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v4 = 0LL;
  *(_QWORD *)v88 = 0LL;
  v87 = 0LL;
  v80 = 1;
  Entry = 0LL;
  v81 = 0LL;
  v83 = 0LL;
  v94 = 0;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)v88 = v4;
    v8 = *(_QWORD *)(v6 + 32);
    v87 = *(_QWORD *)(v7 + 168);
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
    v11 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1219134LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219135LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( v9 != 2 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219144LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219145LL;
    goto LABEL_11;
  }
  v14 = *(_DWORD *)(v4 + 4);
  if ( (v14 & 0xA000021) != 1 )
  {
    if ( (v14 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 1219161LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1219162LL);
      return 3221225865LL;
    }
    if ( (v14 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 1219173LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, 1LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1219174LL);
      return 3221226094LL;
    }
    if ( (v14 & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 1219183LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1219184LL;
      goto LABEL_11;
    }
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 1219195LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1219196LL);
    return 3221225480LL;
  }
  v93 = Context[8] & 1;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219209LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219210LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x220u )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1219221LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219222LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x10u )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1219227LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219228LL;
    goto LABEL_11;
  }
  v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v16 = *(unsigned int *)(v4 + 356);
  QuadPart = v15[1].QuadPart;
  if ( QuadPart % v16 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219244LL);
    LOBYTE(QuadPart) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, QuadPart, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219245LL;
    goto LABEL_11;
  }
  if ( v15[2].QuadPart % v16 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219250LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219251LL;
    goto LABEL_11;
  }
  if ( v15[3].QuadPart % v16 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219256LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219257LL;
    goto LABEL_11;
  }
  if ( v15->LowPart != 544 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219262LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219263LL;
    goto LABEL_11;
  }
  v18 = RtlLongLongAdd(v15[1].QuadPart, v15[2].QuadPart, v90);
  v22 = 0LL;
  if ( v18 < 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1219274LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1219275LL;
    goto LABEL_11;
  }
  if ( !v20 )
  {
    v15->QuadPart = 16LL;
    v15[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v19, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v7 + 512) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A4, 1219299LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, 1LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000A2A4, 1219300LL);
    return 3221267108LL;
  }
  if ( v8 )
  {
    v22 = *(unsigned int *)(v8 + 100);
    *((_DWORD *)Context + 58) = v22;
  }
  v23 = v21;
  v24 = v7;
  if ( **(_QWORD **)(v6 + 40) )
    goto LABEL_100;
  v25 = NtfsAcquirePagingResourceShared(v22, v7, v21);
  v79 = v25;
  v22 = *(_QWORD *)(v6 + 40);
  if ( *(_QWORD *)v22 )
  {
    if ( v25 )
    {
      v28 = v7;
      if ( *(_WORD *)v7 != 1794 )
        v28 = *(_QWORD *)(v7 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 104));
    }
    v23 = v93;
    v24 = v7;
LABEL_100:
    v79 = NtfsAcquirePagingResourceExclusive(v22, v24, v23);
  }
  if ( !v79 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1219348LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1219348LL);
  }
  v29 = *(_WORD *)(v7 + 444);
  if ( (_BYTE)v29 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_109:
      v78 = -1073700188;
      goto LABEL_255;
    }
    v30 = 1219359LL;
LABEL_108:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000A2A4, v30);
    goto LABEL_109;
  }
  if ( (v29 & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_109;
    v30 = 1219365LL;
    goto LABEL_108;
  }
  if ( v29 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_109;
    v30 = 1219371LL;
    goto LABEL_108;
  }
  v31 = *(_DWORD *)(v7 + 496);
  if ( (v31 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1219381LL);
    v78 = -1073741202;
    goto LABEL_255;
  }
  if ( (v31 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1219387LL);
    v78 = -1073741431;
    goto LABEL_255;
  }
  if ( **(_QWORD **)(v6 + 40) )
  {
    if ( *(_DWORD *)(v7 + 200) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 1219411LL);
      v78 = -1073740747;
      goto LABEL_255;
    }
    v78 = NtfsCacheCoherencyFlush(
            (__int64)Context,
            v26,
            v7,
            v15[1].QuadPart,
            v15[2].QuadPart,
            1,
            *(_DWORD *)(v7 + 204) == 0);
    if ( v78 < 0 )
      goto LABEL_255;
    if ( *(_QWORD *)(v6 + 48) )
      CcUninitializeCacheMap((PFILE_OBJECT)v6, 0LL, 0LL);
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 1219457LL);
    v78 = -1073741528;
    goto LABEL_255;
  }
  v32 = *(_DWORD *)(v7 + 496);
  if ( (v32 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1219467LL);
    v78 = -1073741533;
    goto LABEL_255;
  }
  if ( (v32 & 0x10000) != 0 )
    v33 = -1073741202;
  else
    v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v78 = v33;
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v33, 1219473LL);
    goto LABEL_255;
  }
  v34 = v15[1].QuadPart / (unsigned __int64)*(unsigned int *)(v4 + 348);
  if ( v34 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_153:
      v78 = -1073741811;
      goto LABEL_255;
    }
    v35 = 1219490LL;
LABEL_152:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v35);
    goto LABEL_153;
  }
  v36 = v15[1].QuadPart + v15[2].QuadPart;
  if ( v36 > *(_QWORD *)(v4 + 7848) )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_153;
    v35 = 1219500LL;
    goto LABEL_152;
  }
  if ( *(_DWORD *)(v7 + 240) == 160 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_109;
    v30 = 1219507LL;
    goto LABEL_108;
  }
  if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v36, v7, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v7, 0LL, v37);
    if ( *(_WORD *)v7 == 1794 )
      v38 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
    else
      v38 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v38);
  }
  v78 = FsRtlCheckOplock((POPLOCK)(v7 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v78 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_255;
    v39 = 1219544LL;
    goto LABEL_168;
  }
  if ( !*(_BYTE *)(v7 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v7 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
    {
      if ( *(_DWORD *)(v7 + 436)
        || (v40 = *(_QWORD *)(v7 + 544)) != 0 && *(_BYTE *)(v40 + 16)
        || (v41 = *(_QWORD *)(v7 + 176),
            (*(_DWORD *)(v41 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(v7 + 512)
        || *(_QWORD *)(v41 + 40) )
      {
        v42 = 2;
      }
      else
      {
        v42 = 1;
      }
    }
    else
    {
      v42 = 0;
    }
    *(_BYTE *)(v7 + 5) = v42;
  }
  if ( *(_QWORD *)(v7 + 544) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v7 + 544), v15 + 1, v15 + 2, 0, (PVOID)v6, RequestorProcess) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 1219573LL);
      v78 = -1073741740;
      goto LABEL_255;
    }
  }
  NtfsPurgeFileRecordCache((__int64)Context);
  if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_109;
    v30 = 1219589LL;
    goto LABEL_108;
  }
  FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144, v44);
  v45 = v15[1].QuadPart;
  if ( v45 >= *(_QWORD *)(v7 + 32) )
  {
    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 1219617LL);
    v78 = -1073741807;
    goto LABEL_255;
  }
  v46 = *(_QWORD *)(v7 + 40);
  if ( v45 > v46 )
  {
    FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 1219630LL);
    v78 = -1073740750;
    goto LABEL_255;
  }
  v47 = v15[2].QuadPart;
  if ( v47 + v45 > v46 )
  {
    v48 = v93;
    if ( !v93 )
      v48 = 1;
    v93 = v48;
    NtfsGetIoAtEof((__int64)Context, v7, v45, v47, v48, &v94);
  }
  FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
  NtfsPreloadAllocation((__int64)Context, v7, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v78 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, (_QWORD *)v7, v15[1].QuadPart, v15[2].QuadPart, 2);
  v49 = 0;
  if ( v78 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_255;
    v39 = 1219700LL;
LABEL_168:
    NtfsStatusTraceAndDebugInternal(0LL, v78, v39);
    goto LABEL_255;
  }
  v50 = (struct _ERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
  v51 = v50;
  Entry = v50;
  if ( !v50 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v52 = 1219713LL;
      goto LABEL_210;
    }
    goto LABEL_211;
  }
  memset(v50, 0, 0x1000uLL);
  LODWORD(v51->SystemResourcesList.Flink) = 28;
  v53 = 4LL;
  HIDWORD(v51->SystemResourcesList.Flink) = 4;
  HIDWORD(v51->SystemResourcesList.Blink) = 32;
  LODWORD(v51->OwnerTable) = 528;
  LODWORD(v51->SharedWaiters) = 0;
  v51->ExclusiveWaiters = (PVOID)v15[3].QuadPart;
  p_OwnerEntry = &v51->OwnerEntry;
  v55 = v15 + 4;
  do
  {
    *p_OwnerEntry = *(OWNER_ENTRY *)&v55->LowPart;
    p_OwnerEntry[1] = *(OWNER_ENTRY *)&v55[2].LowPart;
    p_OwnerEntry[2] = *(OWNER_ENTRY *)&v55[4].LowPart;
    p_OwnerEntry[3] = *(OWNER_ENTRY *)&v55[6].LowPart;
    p_OwnerEntry[4] = *(OWNER_ENTRY *)&v55[8].LowPart;
    p_OwnerEntry[5] = *(OWNER_ENTRY *)&v55[10].LowPart;
    p_OwnerEntry[6] = *(OWNER_ENTRY *)&v55[12].LowPart;
    p_OwnerEntry += 8;
    p_OwnerEntry[-1] = *(OWNER_ENTRY *)&v55[14].LowPart;
    v55 += 16;
    --v53;
  }
  while ( v53 );
  HIDWORD(v51->OwnerTable) = 560;
  v89 = v34;
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v7, 1u, 0, v15[1].QuadPart, v15[2].QuadPart, 0LL);
  while ( 1 )
  {
    v56 = NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v34, (LONGLONG *)v85, (LONGLONG *)v84, 0LL, 0LL, 0LL, 0LL);
    LOBYTE(v27) = v56;
    if ( !v56 && !v49 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_220:
        v78 = -1073741566;
        goto LABEL_255;
      }
      v57 = 1219804LL;
LABEL_219:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v57);
      goto LABEL_220;
    }
    if ( v56 )
    {
      if ( *(_QWORD *)v85 == -1LL )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_220;
        v57 = 1219818LL;
        goto LABEL_219;
      }
      v58 = 2LL * v49;
      *((_QWORD *)&v51[5].ExclusiveWaiters + v58) = *(_QWORD *)v85 << *(_BYTE *)(v4 + 480);
      *(&v51[5].OwnerEntry.OwnerThread + v58) = *(_QWORD *)v84 << *(_BYTE *)(v4 + 480);
      OwnerThread.QuadPart = (*(_QWORD *)v84 << *(_BYTE *)(v4 + 480)) + v81;
      v81 = OwnerThread.QuadPart;
      v86 = OwnerThread.QuadPart;
      if ( !v49 )
      {
        v60 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v4 + 348);
        if ( v60 )
        {
          v51[5].ExclusiveWaiters = (char *)v51[5].ExclusiveWaiters + v60;
          v51[5].OwnerEntry.OwnerThread -= v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v4 + 348);
          OwnerThread = (LARGE_INTEGER)v51[5].OwnerEntry.OwnerThread;
          v81 = OwnerThread.QuadPart;
          v86 = OwnerThread.QuadPart;
        }
      }
      v61 = v15 + 2;
      v62 = v15[2];
      if ( OwnerThread.QuadPart >= (unsigned __int64)v62.QuadPart )
      {
        *(&v51[5].OwnerEntry.OwnerThread + 2 * v49) += v62.QuadPart - OwnerThread.QuadPart;
        v81 = v61->QuadPart;
        v86 = v61->QuadPart;
      }
      ++v49;
    }
    else
    {
      v61 = v15 + 2;
    }
    if ( v49 >= 221 || !(_BYTE)v27 && v49 || v81 >= v61->QuadPart )
      break;
    v34 += *(_QWORD *)v84;
    v89 = v34;
  }
  *(_DWORD *)&v51->ActiveCount = 16 * v49;
  if ( v93 )
  {
    LODWORD(ProcessId) = 16;
    v63 = NtfsDeviceIoControl2(*(_QWORD *)(v4 + 216), v4, 2987012, v51, 16 * v49 + 560, ProcessId, v76);
    v78 = v63;
    if ( v63 < 0 )
    {
      if ( v63 == -1073741637 || v63 == -1073740701 )
        NtfsClearSupportedFeatures(v4);
      else
        NtfsSetSupportedFeatures(v4);
    }
    else
    {
      v64.QuadPart = (LONGLONG)v51->SystemResourcesList.Blink + v15[1].QuadPart;
      if ( v94 )
      {
        *(_DWORD *)(v6 + 80) |= 0x1000u;
        NtfsUpdateScbFromFileObject(v6, v7, 0);
        NtfsOffloadUpdateScb((__int64)Context, v65, (_FILE_OBJECT *)v6, v64);
      }
      v15[1] = (LARGE_INTEGER)v51->SystemResourcesList.Blink;
      v15->QuadPart = 16LL;
    }
    if ( NtfsStatusDebugFlags && v78 )
      NtfsStatusTraceAndDebugInternal(0LL, v78, 1219973LL);
    goto LABEL_255;
  }
  v66 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
  v83 = v66;
  if ( !v66 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v52 = 1219985LL;
LABEL_210:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v52);
    }
LABEL_211:
    v78 = -1073741670;
    goto LABEL_255;
  }
  NtfsPrePostIrp((__int64)Context, (__int64)Irp);
  v80 = 0;
  *v66 = (PERESOURCE)Irp;
  *((_DWORD *)v66 + 2) = 0;
  v66[2] = *(PERESOURCE *)(v87 + 104);
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  v66[3] = (PERESOURCE)CurrentThread;
  CurrentThread |= 3uLL;
  v66[3] = (PERESOURCE)CurrentThread;
  ExSetResourceOwnerPointerEx(v66[2], (PVOID)CurrentThread, 1u);
  v79 = 0;
  v66[4] = Entry;
  v68 = *(_QWORD *)v88;
  v66[5] = *(PERESOURCE *)v88;
  LODWORD(v77) = 16;
  v69 = NtfsDeviceIoControlAsync3(
          *(_QWORD *)(v68 + 216),
          v68,
          (__int64)Entry,
          (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
          (__int64)v66,
          (__int64)Entry,
          *(_DWORD *)&v51->ActiveCount + 560,
          v77,
          3,
          0LL,
          0LL);
  v78 = v69;
  if ( v69 < 0 )
  {
    *((_DWORD *)v66 + 2) = v69;
    NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v66);
  }
LABEL_255:
  if ( v80 )
  {
    if ( v79 )
    {
      if ( Context && *((_DWORD *)Context + 5) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          v71 = *(_QWORD *)&Context[8 * i + 40];
          if ( !v71 || v71 == *(_QWORD *)(v7 + 168) )
          {
            *(_QWORD *)&Context[8 * i + 40] = *(_QWORD *)(v7 + 168);
            break;
          }
        }
      }
      else
      {
        v72 = *(_QWORD *)(v7 + 168);
        if ( *(_WORD *)v72 != 1794 )
          v72 = *(_QWORD *)(v72 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v72 + 104));
        if ( Context )
        {
          for ( j = 0; j < 2; ++j )
          {
            if ( *(_QWORD *)&Context[8 * j + 40] == *(_QWORD *)(v7 + 168) )
              *(_QWORD *)&Context[8 * j + 40] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v83 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v83);
  }
  if ( Irp )
  {
    if ( v80 )
    {
      v74 = 0LL;
      if ( v78 >= 0 )
        v74 = 16LL;
      *((_QWORD *)Irp + 7) = v74;
    }
    else
    {
      Irp = 0LL;
      v78 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v78 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v78, 1220102LL);
  LOBYTE(v27) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v78, v27, v78 >= 0);
  if ( NtfsStatusDebugFlags && v78 )
    NtfsStatusTraceAndDebugInternal(0LL, v78, 1220104LL);
  return (unsigned int)v78;
}
