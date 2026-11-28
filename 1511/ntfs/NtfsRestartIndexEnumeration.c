/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00EAC20
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D03A0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C000ECB0 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00CDAC0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C010239C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C01056CC (NtfsFileNameIsEqual.c)
 *     TxfFilterDirectoryQuery @ 0x1C0140F6C (TxfFilterDirectoryQuery.c)
 *     NtfsAttachCorruption_Connect @ 0x1C018B688 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  char v13; // di
  __int64 v14; // rdx
  PSLIST_ENTRY v15; // rdi
  unsigned __int8 v16; // r14
  __int64 v17; // r12
  char v18; // cl
  __int64 v19; // rax
  char v20; // r9
  int v21; // r15d
  __int64 v22; // rax
  char v23; // dl
  char v24; // r9
  unsigned __int8 v25; // r10
  char v26; // r12
  unsigned __int16 *v27; // rdi
  void *v28; // rcx
  unsigned __int16 *v29; // rcx
  unsigned __int8 v30; // di
  int v31; // eax
  ULONG NextFlag; // edx
  char v33; // r8
  char v34; // r9
  unsigned __int8 NextIndexEntry; // al
  char v36; // cl
  __int64 v37; // r8
  int v38; // eax
  char v39; // dl
  __int64 QueryFileName; // rax
  WCHAR *v41; // r15
  __int64 v42; // r8
  unsigned __int8 (__fastcall *v43)(PWCH, __int64, __int64, _QWORD); // r10
  char IsEqual; // al
  __int64 v45; // rdi
  __int64 v46; // rax
  char v47; // al
  int v48; // r9d
  __int64 v49; // rax
  __int64 v51; // rax
  __int64 v52; // [rsp+28h] [rbp-250h]
  int v53; // [rsp+50h] [rbp-228h]
  char v54; // [rsp+62h] [rbp-216h] BYREF
  char v55; // [rsp+63h] [rbp-215h]
  unsigned __int8 v56; // [rsp+64h] [rbp-214h]
  char v57; // [rsp+65h] [rbp-213h]
  char v58; // [rsp+66h] [rbp-212h]
  int v59; // [rsp+68h] [rbp-210h]
  __int64 v60; // [rsp+70h] [rbp-208h] BYREF
  __int64 v61; // [rsp+78h] [rbp-200h] BYREF
  PWCH UpcaseTable; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v63; // [rsp+88h] [rbp-1F0h]
  int v64[2]; // [rsp+90h] [rbp-1E8h]
  __int64 v65; // [rsp+98h] [rbp-1E0h]
  __int64 v66; // [rsp+A0h] [rbp-1D8h]
  __int64 v67; // [rsp+A8h] [rbp-1D0h]
  _QWORD *v68; // [rsp+B0h] [rbp-1C8h]
  __int64 v69; // [rsp+B8h] [rbp-1C0h]
  _QWORD v70[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v65 = a1;
  v66 = a2;
  v69 = a3;
  v68 = a7;
  *(_QWORD *)v64 = a8;
  v63 = a9;
  UpcaseTable = *(PWCH *)(*(_QWORD *)(a1 + 64) + 792LL);
  v55 = 0;
  v56 = 0;
  v13 = 0;
  v58 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    NtfsReinitializeIndexContext(a1, v14);
    v16 = a5;
  }
  else
  {
    ++dword_1C0078AD4;
    v15 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v15 )
    {
      ++dword_1C0078AD8;
      v15 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0078AF0)(
                            (unsigned int)dword_1C0078AE4,
                            (unsigned int)dword_1C0078AEC,
                            (unsigned int)dword_1C0078AE8);
    }
    *(_QWORD *)(a2 + 136) = v15;
    memset(v15, 0, 0x170uLL);
    memset(v15, 0, 0x58uLL);
    v15[6].Next = v15 + 7;
    *((_WORD *)&v15[20].Next + 4) = 3;
    v13 = 1;
    v58 = 1;
    v16 = a5;
    if ( a5 )
      *(_DWORD *)(a2 + 4) |= 1u;
  }
  v17 = *(_QWORD *)(a2 + 136);
  v67 = v17;
  FindFirstIndexEntry((_DWORD *)a1, a3, a4, v17);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v18 = 1;
    v54 = 1;
  }
  else
  {
    v18 = ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 664)])(a4) != 0;
    v54 = v18;
    if ( v16 )
    {
      ((void (__fastcall *)(PWCH, _QWORD, __int64))NtfsUpcaseValue[*(_QWORD *)(a3 + 664)])(
        UpcaseTable,
        *(unsigned int *)(*(_QWORD *)(a1 + 64) + 788LL),
        a4);
      v18 = v54;
    }
  }
  v19 = *(_QWORD *)(a2 + 80);
  if ( v19 )
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  v20 = a6;
  if ( !v13 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, a4, v18, a5, v17, 0, 0LL);
    v36 = NextIndexEntry;
    v59 = NextIndexEntry;
    v37 = 0LL;
    v60 = 0LL;
    if ( NextIndexEntry )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
      v60 = v37;
      v36 = v59;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      if ( !(unsigned __int8)TxfFilterDirectoryQuery(
                               a1,
                               *(_QWORD *)(a1 + 360),
                               *(_QWORD *)(a3 + 512),
                               a2,
                               a4,
                               v54,
                               a5,
                               0,
                               (__int64)&v60,
                               (__int64)&v61,
                               v63)
        || (v38 = 1, (_DWORD)v61) )
      {
        v38 = 0;
      }
      v59 = v38;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v36 = v59;
      v37 = v60;
    }
    if ( !v36 )
      goto LABEL_70;
    if ( a4 == *(_QWORD *)(a2 + 168) + 16LL )
      goto LABEL_70;
    if ( *(_QWORD *)(a3 + 664) != 1LL )
      goto LABEL_70;
    v39 = *(_BYTE *)(v37 + 81);
    if ( (unsigned __int8)((v39 & 3) - 1) > 1u )
      goto LABEL_70;
    if ( (v39 & 2) != 0 )
    {
      v41 = UpcaseTable;
    }
    else
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      v41 = UpcaseTable;
      if ( v43(UpcaseTable, QueryFileName, v42, a5) )
        goto LABEL_69;
      v37 = v60;
    }
    UpcaseTable = *(PWCH *)v37;
    memset(v70, 0, sizeof(v70));
    memset(v70, 0, 0x58uLL);
    v70[12] = &v70[14];
    LOWORD(v70[41]) = 3;
    v55 = 1;
    *(_QWORD *)v64 = NtfsRetrieveOtherFileName(
                       a1,
                       (_QWORD *)a2,
                       a3,
                       (__int64 *)v60,
                       (__int64)v70,
                       *(__int64 *)v64,
                       &v54);
    v36 = *(_QWORD *)v64 != 0LL;
    v59 = *(_QWORD *)v64 != 0LL;
    if ( !*(_QWORD *)v64 )
    {
      if ( v54 != v36 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1313136);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313136LL);
      }
      goto LABEL_70;
    }
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      NtfsGetQueryFileName(a2);
      IsEqual = NtfsFileNameIsInExpression(v41);
    }
    else
    {
      NtfsGetQueryFileName(a2);
      IsEqual = NtfsFileNameIsEqual(v41);
    }
    if ( IsEqual )
    {
      NtfsReinitializeIndexContext(a1, v17);
      v45 = *(_QWORD *)v64;
      FindFirstIndexEntry((_DWORD *)a1, a3, *(__int64 *)v64, v17);
      v46 = *(_QWORD *)(a2 + 80);
      if ( v46 )
      {
        *(_QWORD *)(v46 + 16) = 0LL;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
      }
      v47 = FindNextIndexEntry(a1, a3, v45, 0, 0, v17, 0, 0LL);
      v36 = v47;
      if ( *(_QWORD *)(a2 + 80) )
      {
        v60 = 0LL;
        if ( v47 )
          v60 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
        v59 = TxfFilterDirectoryQuery(
                a1,
                *(_QWORD *)(a1 + 360),
                *(_QWORD *)(a3 + 512),
                a2,
                v45,
                0,
                0,
                0,
                (__int64)&v60,
                (__int64)&v61,
                v63);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
        v36 = v59;
      }
      if ( !v36 )
      {
        NtfsAttachCorruption_Connect(
          a1,
          *(_DWORD *)(a3 + 168) + 8,
          1313242,
          v48,
          *(_QWORD *)(a3 + 168) + 8LL,
          v52,
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256),
          *(_QWORD *)(a3 + 168) + 8LL,
          v53,
          (__int64)&UpcaseTable);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409DALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1313242);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313242LL);
      }
      goto LABEL_70;
    }
LABEL_69:
    v36 = v59;
LABEL_70:
    v20 = v36 != 0;
    goto LABEL_14;
  }
  if ( v18 )
    *(_DWORD *)(a2 + 4) |= 4u;
LABEL_14:
  v21 = 0;
  LODWORD(v61) = 0;
  while ( 1 )
  {
    v57 = 0;
    if ( v20 )
    {
      v49 = *(_QWORD *)(a2 + 80);
      if ( v49 )
        v57 = *(_BYTE *)(v49 + 49);
    }
    v22 = NtfsGetQueryFileName(a2);
    v26 = FindNextIndexEntry(a1, a3, v22, v23, v25, v17, v24, 0LL);
    v27 = 0LL;
    v60 = 0LL;
    if ( v26 )
    {
      v27 = *(unsigned __int16 **)(*(_QWORD *)(v67 + 304) + 24LL);
      v60 = (__int64)v27;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v31 = NtfsGetQueryFileName(a2);
      v26 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 360),
              *(_QWORD *)(a3 + 512),
              a2,
              v31,
              v33,
              v34,
              NextFlag,
              (__int64)&v60,
              (__int64)&v61,
              v63);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v27 = (unsigned __int16 *)v60;
      v21 = v61;
    }
    v20 = 1;
    if ( !v21 )
      break;
    v17 = v67;
  }
  if ( v26 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v27[4] )
    {
      v28 = *(void **)(a2 + 168);
      if ( v28 )
      {
        ExFreePoolWithTag(v28, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v27[4] + 16, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v27[4] + 16;
    }
    v29 = *(unsigned __int16 **)(a2 + 168);
    if ( v27 != v29 )
    {
      memmove(v29, v27, v27[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v68 = *(_QWORD *)(a2 + 168);
    v30 = 1;
  }
  else
  {
    v30 = 0;
  }
  v56 = v30;
  if ( v55 )
    NtfsCleanupIndexContext(a1, (__int64)v70);
  if ( !v30 )
  {
    v51 = *(_QWORD *)(a2 + 168);
    if ( v51 )
      *(_WORD *)(v51 + 8) = 0;
  }
  return v30;
}
