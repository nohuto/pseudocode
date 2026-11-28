/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00B41FC
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B8BA0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C0007F90 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B6330 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00E9A2C (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C01140F8 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C011AED4 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C01F0438 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  char v12; // r15
  __int64 v13; // rdx
  char v14; // di
  PSLIST_ENTRY v15; // r15
  char v16; // r12
  __int64 v17; // r13
  bool v18; // cl
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // r11
  char v22; // cl
  unsigned __int16 *v23; // r15
  void *v24; // rcx
  unsigned __int16 *v25; // rcx
  char NextIndexEntry; // al
  bool v27; // r15
  __int64 v28; // r12
  bool v29; // zf
  __int64 OtherFileName; // rax
  int v31; // r12d
  char IsEqual; // al
  __int64 v33; // rax
  char v34; // al
  int v35; // r9d
  char v36; // r15
  __int64 v37; // rcx
  int QueryFileName; // eax
  ULONG NextFlag; // edx
  char v40; // r8
  char v41; // r9
  __int64 v43; // rax
  __int64 v44; // [rsp+28h] [rbp-260h]
  int v45; // [rsp+50h] [rbp-238h]
  char v46; // [rsp+61h] [rbp-227h]
  char v47; // [rsp+62h] [rbp-226h]
  char v48; // [rsp+63h] [rbp-225h]
  char v49; // [rsp+66h] [rbp-222h] BYREF
  char v50; // [rsp+67h] [rbp-221h]
  int v51; // [rsp+68h] [rbp-220h] BYREF
  __int64 v52; // [rsp+70h] [rbp-218h] BYREF
  int v53[2]; // [rsp+78h] [rbp-210h]
  PWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 v55; // [rsp+88h] [rbp-200h]
  __int64 v56; // [rsp+90h] [rbp-1F8h]
  __int64 v57; // [rsp+98h] [rbp-1F0h]
  __int64 v58; // [rsp+A0h] [rbp-1E8h]
  __int64 v59; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-1D8h]
  _QWORD *v61; // [rsp+B8h] [rbp-1D0h]
  __int64 v62; // [rsp+C0h] [rbp-1C8h]
  __int64 v63[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  *(_QWORD *)v53 = a4;
  v57 = a1;
  v56 = a2;
  v62 = a3;
  v61 = a7;
  v58 = a8;
  v55 = a9;
  UpcaseTable = *(PWCH *)(*(_QWORD *)(a1 + 64) + 848LL);
  v48 = 0;
  v12 = 0;
  v13 = *(_QWORD *)(a2 + 136);
  if ( v13 )
  {
    NtfsReinitializeIndexContext(a1, v13);
    v14 = 1;
    v16 = a5;
  }
  else
  {
    v14 = 1;
    ++dword_1C0083DD4;
    v15 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v15 )
    {
      ++dword_1C0083DD8;
      v15 = (PSLIST_ENTRY)_guard_dispatch_icall_fptr();
    }
    *(_QWORD *)(a2 + 136) = v15;
    memset(v15, 0, 0x170uLL);
    v15[6].Next = v15 + 7;
    *((_WORD *)&v15[20].Next + 4) = 3;
    v12 = 1;
    v16 = a5;
    if ( a5 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
      v12 = 1;
    }
  }
  v17 = *(_QWORD *)(a2 + 136);
  v60 = v17;
  FindFirstIndexEntry(a1, a3, v53[0], v17);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v18 = 1;
    v47 = 1;
  }
  else
  {
    v18 = (unsigned __int8)_guard_dispatch_icall_fptr() != 0;
    v47 = v18;
    if ( v16 )
    {
      _guard_dispatch_icall_fptr();
      v18 = v47;
    }
  }
  v19 = *(_QWORD *)(a2 + 80);
  if ( v19 )
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v12 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, v16, v17, 0, 0LL);
    v27 = NextIndexEntry;
    v28 = 0LL;
    v52 = 0LL;
    if ( NextIndexEntry )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
      v52 = v28;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v27 = (unsigned __int8)TxfFilterDirectoryQuery(
                               a1,
                               *(_QWORD *)(a1 + 360),
                               *(_QWORD *)(a3 + 512),
                               a2,
                               v53[0],
                               v47,
                               a5,
                               0,
                               (__int64)&v52,
                               (__int64)&v51,
                               v55)
         && !v51;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v28 = v52;
    }
    v29 = !v27;
    if ( !v27 )
      goto LABEL_69;
    if ( *(_QWORD *)v53 == *(_QWORD *)(a2 + 168) + 16LL )
      goto LABEL_68;
    if ( *(_QWORD *)(a3 + 664) != 1LL )
      goto LABEL_68;
    if ( (unsigned __int8)((*(_BYTE *)(v28 + 81) & 3) - 1) > 1u )
      goto LABEL_68;
    if ( (*(_BYTE *)(v28 + 81) & 2) == 0 )
    {
      NtfsGetQueryFileName(a2);
      if ( (unsigned __int8)_guard_dispatch_icall_fptr() )
        goto LABEL_68;
    }
    v59 = *(_QWORD *)v28;
    memset(v63, 0, sizeof(v63));
    v63[12] = (__int64)&v63[14];
    LOWORD(v63[41]) = 3;
    v48 = 1;
    OtherFileName = NtfsRetrieveOtherFileName(a1, (__int64)v63, v58, (__int64)&v49);
    v31 = OtherFileName;
    v27 = OtherFileName != 0;
    if ( !OtherFileName && v49 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1313117LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313117LL);
    }
    v29 = OtherFileName == 0;
    if ( !OtherFileName )
      goto LABEL_69;
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      NtfsGetQueryFileName(a2);
      IsEqual = NtfsFileNameIsInExpression(UpcaseTable);
    }
    else
    {
      NtfsGetQueryFileName(a2);
      IsEqual = NtfsFileNameIsEqual(UpcaseTable);
    }
    if ( IsEqual )
    {
      NtfsReinitializeIndexContext(a1, v17);
      FindFirstIndexEntry(a1, a3, v31, v17);
      v33 = *(_QWORD *)(a2 + 80);
      if ( v33 )
      {
        *(_QWORD *)(v33 + 16) = 0LL;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
      }
      v34 = FindNextIndexEntry(a1, a3, 0, v17, 0, 0LL);
      v36 = v34;
      if ( *(_QWORD *)(a2 + 80) )
      {
        v52 = 0LL;
        if ( v34 )
          v52 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
        v36 = TxfFilterDirectoryQuery(
                a1,
                *(_QWORD *)(a1 + 360),
                *(_QWORD *)(a3 + 512),
                a2,
                v31,
                0,
                0,
                0,
                (__int64)&v52,
                (__int64)&v51,
                v55);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      }
      v29 = v36 == 0;
      if ( !v36 )
      {
        NtfsAttachCorruption_Connect(
          a1,
          *(_DWORD *)(a3 + 168) + 8,
          1313223,
          v35,
          *(_QWORD *)(a3 + 168) + 8LL,
          v44,
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256),
          *(_QWORD *)(a3 + 168) + 8LL,
          v45,
          (__int64)&v59);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409C7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1313223LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313223LL);
      }
    }
    else
    {
LABEL_68:
      v29 = !v27;
    }
LABEL_69:
    a6 = !v29;
    goto LABEL_14;
  }
  if ( v18 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v17 = v60;
  }
LABEL_14:
  v51 = 0;
  do
  {
    v50 = 0;
    if ( a6 )
    {
      v37 = *(_QWORD *)(a2 + 80);
      if ( v37 )
      {
        a6 = *(_BYTE *)(v37 + 48);
        v50 = *(_BYTE *)(v37 + 49);
      }
    }
    NtfsGetQueryFileName(a2);
    v22 = FindNextIndexEntry(a1, a3, v20, v17, a6, v21);
    v23 = 0LL;
    v52 = 0LL;
    if ( v22 )
    {
      v23 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 304) + 24LL);
      v52 = (__int64)v23;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      v46 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 360),
              *(_QWORD *)(a3 + 512),
              a2,
              QueryFileName,
              v41,
              v40,
              NextFlag,
              (__int64)&v52,
              (__int64)&v51,
              v55);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v23 = (unsigned __int16 *)v52;
      v22 = v46;
    }
    a6 = 1;
  }
  while ( v51 );
  if ( v22 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v23[4] )
    {
      v24 = *(void **)(a2 + 168);
      if ( v24 )
      {
        ExFreePoolWithTag(v24, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, v23[4] + 16LL, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v23[4] + 16;
    }
    v25 = *(unsigned __int16 **)(a2 + 168);
    if ( v23 != v25 )
    {
      memmove(v25, v23, v23[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v61 = *(_QWORD *)(a2 + 168);
  }
  else
  {
    v14 = 0;
  }
  if ( v48 )
    NtfsCleanupIndexContext(a1, v63);
  if ( !v14 )
  {
    v43 = *(_QWORD *)(a2 + 168);
    if ( v43 )
      *(_WORD *)(v43 + 8) = 0;
  }
  return v14;
}
