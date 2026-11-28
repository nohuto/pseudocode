/*
 * XREFs of NtfsOffloadWrite @ 0x1C01CA50C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     RtlLongLongAdd @ 0x1C00292D8 (RtlLongLongAdd.c)
 *     NtfsQuerySupportedFeatures @ 0x1C002935C (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C0029448 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E090 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041BE0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C00542B0 (NtfsPrePostIrp.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01357AC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C014E658 (NtfsDeviceIoControl2.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsOffloadUpdateScb @ 0x1C01CA280 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  int v6; // ebx
  __int64 v7; // r13
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // rdi
  LARGE_INTEGER *v16; // r14
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r10
  BOOLEAN v20; // r11
  BOOLEAN v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  BOOLEAN v24; // al
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int16 v28; // cx
  __int64 v29; // r8
  int v30; // eax
  LARGE_INTEGER *v31; // r15
  int v32; // eax
  signed int v33; // edi
  LONGLONG QuadPart; // r8
  signed __int64 v35; // r15
  __int64 v36; // r8
  unsigned __int64 v37; // rcx
  int v38; // r9d
  struct _ERESOURCE *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  char v44; // al
  PEPROCESS RequestorProcess; // rax
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rcx
  __int64 v48; // r9
  int v49; // eax
  int v50; // esi
  _QWORD *v51; // rax
  _QWORD *v52; // rdi
  __int64 v53; // r8
  __int64 v54; // rdx
  _OWORD *v55; // rax
  LARGE_INTEGER *v56; // rcx
  char v57; // al
  __int64 v58; // r8
  __int64 v59; // r8
  LARGE_INTEGER v60; // r10
  unsigned __int64 v61; // rdx
  LARGE_INTEGER *v62; // rcx
  LARGE_INTEGER v63; // rax
  int v64; // esi
  int v65; // eax
  LARGE_INTEGER v66; // rsi
  __int64 v67; // rdx
  _QWORD *v68; // r14
  unsigned __int64 CurrentThread; // rdx
  _QWORD *v70; // rbx
  PVOID v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  int v74; // eax
  unsigned int i; // ecx
  __int64 v76; // r8
  __int64 v77; // rcx
  unsigned int j; // ecx
  __int64 v79; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-E0h]
  __int64 v81; // [rsp+30h] [rbp-D8h]
  PULONG v82; // [rsp+38h] [rbp-D0h]
  int v83; // [rsp+60h] [rbp-A8h]
  BOOLEAN v84; // [rsp+64h] [rbp-A4h]
  char v85; // [rsp+65h] [rbp-A3h]
  __int64 v86; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v87; // [rsp+70h] [rbp-98h]
  PVOID Entry; // [rsp+78h] [rbp-90h]
  PVOID v89; // [rsp+80h] [rbp-88h]
  int v90; // [rsp+88h] [rbp-80h]
  int v91[2]; // [rsp+90h] [rbp-78h] BYREF
  int v92[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-68h] BYREF
  int v94[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v95; // [rsp+B0h] [rbp-58h]
  __int64 v96; // [rsp+B8h] [rbp-50h] BYREF
  signed __int64 v97; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v98[8]; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD *Context; // [rsp+110h] [rbp+8h]
  PIRP Irp; // [rsp+118h] [rbp+10h]
  char v101; // [rsp+120h] [rbp+18h] BYREF
  int v102; // [rsp+128h] [rbp+20h]

  Irp = a2;
  Context = (_DWORD *)a1;
  *(_QWORD *)v92 = 0LL;
  v96 = 0LL;
  v86 = 0LL;
  v93 = 0LL;
  v85 = 1;
  Entry = 0LL;
  v87 = 0LL;
  v89 = 0LL;
  v101 = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)v92, &v96, (__int64)&v86, (__int64)&v93, 0);
  v7 = *(_QWORD *)v92;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v92, a1, v8, 1) )
  {
    v10 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1220044LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220045LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( v6 != 2 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220054LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220055LL;
    goto LABEL_6;
  }
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1220071LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, v9, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1220072LL);
      return 3221225865LL;
    }
    if ( (v13 & 0x8000000) != 0 || (v13 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1220083LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, 1LL, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1220084LL);
      return 3221226094LL;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1220093LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v9, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1220094LL;
      goto LABEL_6;
    }
  }
  v14 = v86;
  if ( (*(_DWORD *)(v86 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1220105LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v9, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1220106LL);
    return 3221225480LL;
  }
  v102 = Context[2] & 1;
  v15 = v93;
  if ( v93 && (*(_DWORD *)(v93 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220119LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220120LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x220u )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1220131LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220132LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1220137LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220138LL;
    goto LABEL_6;
  }
  v16 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v17 = *(unsigned int *)(v7 + 356);
  if ( v16[1].QuadPart % v17 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220154LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220155LL;
    goto LABEL_6;
  }
  if ( v16[2].QuadPart % v17 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220160LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220161LL;
    goto LABEL_6;
  }
  if ( v16[3].QuadPart % v17 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220166LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220167LL;
    goto LABEL_6;
  }
  if ( v16->LowPart != 544 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220172LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220173LL;
    goto LABEL_6;
  }
  if ( (int)RtlLongLongAdd(v16[1].QuadPart, v16[2].QuadPart, v98) < 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1220184LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220185LL;
    goto LABEL_6;
  }
  if ( !v19 )
  {
    v16->QuadPart = 16LL;
    v16[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v18, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v14 + 512) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267108LL, 1220209LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, 1LL, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221267108LL, 1220210LL);
    return 3221267108LL;
  }
  if ( v15 )
    Context[58] = *(_DWORD *)(v15 + 100);
  v21 = v20;
  v22 = v14;
  v23 = (__int64)Context;
  if ( **(_QWORD **)(v5 + 40) )
    goto LABEL_96;
  v24 = NtfsAcquirePagingResourceShared((__int64)Context, v14, v20);
  v84 = v24;
  if ( **(_QWORD **)(v5 + 40) )
  {
    if ( v24 )
    {
      v27 = v14;
      if ( *(_WORD *)v14 != 1794 )
        v27 = *(_QWORD *)(v14 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 104));
    }
    v21 = v102;
    v22 = v14;
    v23 = (__int64)Context;
LABEL_96:
    v84 = NtfsAcquirePagingResourceExclusive(v23, v22, v21);
  }
  if ( !v84 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1220258LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1220258LL);
  }
  v28 = *(_WORD *)(v14 + 444);
  if ( (_BYTE)v28 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_105:
      v83 = -1073700188;
      goto LABEL_253;
    }
    v29 = 1220269LL;
LABEL_104:
    NtfsStatusTraceAndDebugInternal(0LL, 3221267108LL, v29);
    goto LABEL_105;
  }
  if ( (v28 & 0x4000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_105;
    v29 = 1220275LL;
    goto LABEL_104;
  }
  if ( v28 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_105;
    v29 = 1220281LL;
    goto LABEL_104;
  }
  v30 = *(_DWORD *)(v14 + 496);
  if ( (v30 & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1220291LL);
    v83 = -1073741202;
    goto LABEL_253;
  }
  if ( (v30 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1220297LL);
    v83 = -1073741431;
    goto LABEL_253;
  }
  if ( **(_QWORD **)(v5 + 40) )
  {
    if ( *(_DWORD *)(v14 + 200) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1220321LL);
      v83 = -1073740747;
      goto LABEL_253;
    }
    v31 = v16 + 1;
    v83 = NtfsCacheCoherencyFlush(
            (__int64)Context,
            v25,
            v14,
            v16[1].QuadPart,
            v16[2].QuadPart,
            1,
            *(_DWORD *)(v14 + 204) == 0);
    if ( v83 < 0 )
      goto LABEL_254;
    if ( *(_QWORD *)(v5 + 48) )
      CcUninitializeCacheMap((PFILE_OBJECT)v5, 0LL, 0LL);
  }
  else
  {
    v31 = v16 + 1;
  }
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225768LL, 1220367LL);
    v83 = -1073741528;
    goto LABEL_253;
  }
  v32 = *(_DWORD *)(v14 + 496);
  if ( (v32 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1220377LL);
    v83 = -1073741533;
    goto LABEL_253;
  }
  if ( (v32 & 0x10000) != 0 )
    v33 = -1073741202;
  else
    v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v83 = v33;
  if ( v33 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 1220383LL);
    goto LABEL_253;
  }
  QuadPart = v31->QuadPart;
  v35 = v31->QuadPart / (unsigned __int64)*(unsigned int *)(v7 + 348);
  if ( v35 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_150:
      v83 = -1073741811;
      goto LABEL_253;
    }
    v36 = 1220400LL;
LABEL_149:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
    goto LABEL_150;
  }
  v37 = QuadPart + v16[2].QuadPart;
  if ( v37 > *(_QWORD *)(v7 + 7784) )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_150;
    v36 = 1220410LL;
    goto LABEL_149;
  }
  if ( *(_DWORD *)(v14 + 240) == 160 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_105;
    v29 = 1220417LL;
    goto LABEL_104;
  }
  if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v37, v14, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v14, 0LL, v38);
    if ( *(_WORD *)v14 == 1794 )
      v39 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 96) + 64LL);
    else
      v39 = *(struct _ERESOURCE **)(v14 + 8);
    ExReleaseResourceLite(v39);
  }
  v83 = FsRtlCheckOplock((POPLOCK)(v14 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v83 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_253;
    v40 = 1220454LL;
    goto LABEL_165;
  }
  if ( !*(_BYTE *)(v14 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v14 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v14 + 88)) )
    {
      if ( *(_DWORD *)(v14 + 436)
        || (v42 = *(_QWORD *)(v14 + 552)) != 0 && *(_BYTE *)(v42 + 16)
        || (v43 = *(_QWORD *)(v14 + 176), (*(_DWORD *)(v43 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v14 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v14 + 512)
        || *(_QWORD *)(v43 + 40) )
      {
        v44 = 2;
      }
      else
      {
        v44 = 1;
      }
    }
    else
    {
      v44 = 0;
    }
    *(_BYTE *)(v14 + 5) = v44;
  }
  if ( *(_QWORD *)(v14 + 552) )
  {
    RequestorProcess = IoGetRequestorProcess(Irp);
    if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v14 + 552), v16 + 1, v16 + 2, 0, (PVOID)v5, RequestorProcess) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1220483LL);
      v83 = -1073741740;
      goto LABEL_253;
    }
  }
  NtfsPurgeFileRecordCache((__int64)Context);
  if ( (*(_DWORD *)(v14 + 184) & 8) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_105;
    v29 = 1220499LL;
    goto LABEL_104;
  }
  FsRtlAcquireHeaderMutex(v14 + 104, v14 + 144);
  v46 = v16[1].QuadPart;
  if ( v46 >= *(_QWORD *)(v14 + 32) )
  {
    FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1220527LL);
    v83 = -1073741807;
    goto LABEL_253;
  }
  v47 = *(_QWORD *)(v14 + 40);
  if ( v46 > v47 )
  {
    FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226546LL, 1220540LL);
    v83 = -1073740750;
    goto LABEL_253;
  }
  v48 = v16[2].QuadPart;
  if ( v48 + v46 > v47 )
  {
    v49 = (unsigned __int8)v102;
    if ( !(_BYTE)v102 )
      v49 = 1;
    v102 = v49;
    NtfsGetIoAtEof((__int64)Context, v14, v46, v48, v49, &v101);
  }
  FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
  NtfsPreloadAllocation((__int64)Context, v14, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v83 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, (_QWORD *)v14, v16[1].QuadPart, v16[2].QuadPart, 2);
  v50 = 0;
  if ( v83 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_253;
    v40 = 1220610LL;
LABEL_165:
    v41 = (unsigned int)v83;
    goto LABEL_166;
  }
  v51 = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
  v52 = v51;
  Entry = v51;
  if ( !v51 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v53 = 1220623LL;
LABEL_209:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v53);
      goto LABEL_210;
    }
    goto LABEL_210;
  }
  memset(v51, 0, 0x1000uLL);
  *(_DWORD *)v52 = 28;
  v54 = 4LL;
  *((_DWORD *)v52 + 1) = 4;
  *((_DWORD *)v52 + 3) = 32;
  *((_DWORD *)v52 + 4) = 528;
  *((_DWORD *)v52 + 8) = 0;
  v52[5] = v16[3].QuadPart;
  v55 = v52 + 6;
  v56 = v16 + 4;
  do
  {
    *v55 = *(_OWORD *)&v56->LowPart;
    v55[1] = *(_OWORD *)&v56[2].LowPart;
    v55[2] = *(_OWORD *)&v56[4].LowPart;
    v55[3] = *(_OWORD *)&v56[6].LowPart;
    v55[4] = *(_OWORD *)&v56[8].LowPart;
    v55[5] = *(_OWORD *)&v56[10].LowPart;
    v55[6] = *(_OWORD *)&v56[12].LowPart;
    v55 += 8;
    *(v55 - 1) = *(_OWORD *)&v56[14].LowPart;
    v56 += 16;
    --v54;
  }
  while ( v54 );
  *((_DWORD *)v52 + 5) = 560;
  v90 = 0;
  v97 = v35;
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v14, 1u, 0, v16[1].QuadPart, v16[2].QuadPart, 0LL);
  while ( 1 )
  {
    v57 = NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v35, (LONGLONG *)v94, (LONGLONG *)v91, 0LL, 0LL, 0LL, 0LL);
    LOBYTE(v26) = v57;
    if ( !v57 && !v50 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_219:
        v83 = -1073741566;
        goto LABEL_253;
      }
      v58 = 1220714LL;
LABEL_218:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v58);
      goto LABEL_219;
    }
    if ( v57 )
    {
      if ( *(_QWORD *)v94 == -1LL )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_219;
        v58 = 1220728LL;
        goto LABEL_218;
      }
      v59 = 2LL * v50;
      v52[v59 + 70] = *(_QWORD *)v94 << *(_BYTE *)(v7 + 480);
      v52[v59 + 71] = *(_QWORD *)v91 << *(_BYTE *)(v7 + 480);
      v60.QuadPart = (*(_QWORD *)v91 << *(_BYTE *)(v7 + 480)) + v87;
      v87 = v60.QuadPart;
      v95 = v60.QuadPart;
      if ( !v50 )
      {
        v61 = v16[1].QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 348);
        if ( v61 )
        {
          v52[70] += v61;
          v52[71] -= v16[1].QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 348);
          v60 = (LARGE_INTEGER)v52[71];
          v87 = v60.QuadPart;
          v95 = v60.QuadPart;
        }
      }
      v62 = v16 + 2;
      v63 = v16[2];
      if ( v60.QuadPart >= (unsigned __int64)v63.QuadPart )
      {
        v52[2 * v50 + 71] += v63.QuadPart - v60.QuadPart;
        v87 = v62->QuadPart;
        v95 = v87;
      }
      v90 = ++v50;
    }
    else
    {
      v62 = v16 + 2;
    }
    if ( v50 >= 221 || !(_BYTE)v26 && v50 || v87 >= v62->QuadPart )
      break;
    v35 += *(_QWORD *)v91;
    v97 = v35;
  }
  v64 = 16 * v50;
  *((_DWORD *)v52 + 6) = v64;
  if ( !(_BYTE)v102 )
  {
    v68 = ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
    v89 = v68;
    if ( v68 )
    {
      NtfsPrePostIrp((__int64)Context, (__int64)Irp);
      v85 = 0;
      *v68 = Irp;
      *((_DWORD *)v68 + 2) = 0;
      v68[2] = *(_QWORD *)(v96 + 104);
      CurrentThread = (unsigned __int64)KeGetCurrentThread();
      v70 = v89;
      *((_QWORD *)v89 + 3) = CurrentThread;
      CurrentThread |= 3uLL;
      v70[3] = CurrentThread;
      ExSetResourceOwnerPointerEx((PERESOURCE)v68[2], (PVOID)CurrentThread, 1u);
      v84 = 0;
      v71 = Entry;
      v70[4] = Entry;
      v72 = *(_QWORD *)v92;
      v70[5] = *(_QWORD *)v92;
      LODWORD(v82) = 16;
      v74 = NtfsDeviceIoControlAsync3(
              *(_QWORD *)(v72 + 216),
              v72,
              v73,
              (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
              (__int64)v70,
              (__int64)v71,
              *((_DWORD *)v52 + 6) + 560,
              v82,
              3,
              0LL,
              0LL);
      v83 = v74;
      if ( v74 < 0 )
      {
        *((_DWORD *)v68 + 2) = v74;
        NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v70);
      }
      goto LABEL_253;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v53 = 1220895LL;
      goto LABEL_209;
    }
LABEL_210:
    v83 = -1073741670;
    goto LABEL_253;
  }
  LODWORD(ProcessId) = 16;
  v65 = NtfsDeviceIoControl2(*(_QWORD *)(v7 + 216), v7, 2987012, v52, v64 + 560, ProcessId, v81);
  v83 = v65;
  if ( v65 < 0 )
  {
    if ( v65 == -1073741637 || v65 == -1073740701 )
      NtfsClearSupportedFeatures(v7);
    else
      NtfsSetSupportedFeatures(v7);
  }
  else
  {
    v66.QuadPart = v52[1] + v16[1].QuadPart;
    if ( v101 )
    {
      *(_DWORD *)(v5 + 80) |= 0x1000u;
      NtfsUpdateScbFromFileObject(v5, v14, 0);
      NtfsOffloadUpdateScb(Context, v67, (_FILE_OBJECT *)v5, v66);
    }
    v16[1] = (LARGE_INTEGER)v52[1];
    v16->QuadPart = 16LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v41 = (unsigned int)v83;
    if ( v83 )
    {
      v40 = 1220883LL;
LABEL_166:
      NtfsStatusTraceAndDebugInternal(0LL, v41, v40);
    }
  }
LABEL_253:
  v14 = v86;
LABEL_254:
  if ( v85 )
  {
    if ( v84 )
    {
      if ( Context && Context[5] )
      {
        for ( i = 0; i < 2; ++i )
        {
          v76 = *(_QWORD *)&Context[2 * i + 10];
          if ( !v76 || v76 == *(_QWORD *)(v14 + 168) )
          {
            *(_QWORD *)&Context[2 * i + 10] = *(_QWORD *)(v14 + 168);
            break;
          }
        }
      }
      else
      {
        v77 = *(_QWORD *)(v14 + 168);
        if ( *(_WORD *)v77 != 1794 )
          v77 = *(_QWORD *)(v77 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v77 + 104));
        if ( Context )
        {
          for ( j = 0; j < 2; ++j )
          {
            if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v14 + 168) )
              *(_QWORD *)&Context[2 * j + 10] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v89 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v89);
  }
  if ( Irp )
  {
    if ( v85 )
    {
      v79 = 0LL;
      if ( v83 >= 0 )
        v79 = 16LL;
      *((_QWORD *)Irp + 7) = v79;
    }
    else
    {
      Irp = 0LL;
      v83 = 259;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v83 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v83, 1221012LL);
  LOBYTE(v26) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v83, v26, v83 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v83 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v83, 1221014LL);
  return (unsigned int)v83;
}
