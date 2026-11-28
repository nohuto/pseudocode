/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00B1D10
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B65B0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetQueryFileName @ 0x1C0006B70 (NtfsGetQueryFileName.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0113AC8 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0115780 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0182B24 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DDABC (TxfFilterDirectoryQuery.c)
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
  PSLIST_ENTRY v14; // rdi
  unsigned __int8 v15; // r14
  __int64 v16; // r15
  bool v17; // al
  __int64 v18; // rcx
  int v19; // r12d
  char v20; // dl
  char v21; // r10
  char v22; // al
  unsigned __int16 *v23; // rdi
  void *v24; // rcx
  unsigned __int16 *v25; // rcx
  unsigned __int8 v26; // di
  unsigned __int8 NextIndexEntry; // al
  char v28; // cl
  __int64 v29; // r8
  int v30; // eax
  char v31; // dl
  __int64 QueryFileName; // rax
  WCHAR *v33; // r12
  __int64 v34; // r8
  unsigned __int8 (__fastcall *v35)(PWCH, __int64, __int64, _QWORD); // r10
  char IsEqual; // al
  int v37; // edi
  __int64 v38; // rax
  char v39; // al
  int v40; // r9d
  char v41; // cl
  int v42; // eax
  ULONG NextFlag; // edx
  char v44; // r8
  char v45; // r9
  __int64 v47; // rax
  __int64 v48; // [rsp+28h] [rbp-250h]
  int v49; // [rsp+50h] [rbp-228h]
  char v50; // [rsp+60h] [rbp-218h]
  char v51; // [rsp+62h] [rbp-216h]
  char v52; // [rsp+63h] [rbp-215h]
  _BYTE v53[9]; // [rsp+67h] [rbp-211h] BYREF
  __int64 v54; // [rsp+70h] [rbp-208h]
  __int64 v55; // [rsp+78h] [rbp-200h] BYREF
  PWCH UpcaseTable; // [rsp+80h] [rbp-1F8h]
  __int64 v57; // [rsp+88h] [rbp-1F0h]
  __int64 OtherFileName; // [rsp+90h] [rbp-1E8h]
  __int64 v59; // [rsp+98h] [rbp-1E0h]
  __int64 v60; // [rsp+A0h] [rbp-1D8h]
  __int64 v61; // [rsp+A8h] [rbp-1D0h] BYREF
  _QWORD *v62; // [rsp+B0h] [rbp-1C8h]
  __int64 v63; // [rsp+B8h] [rbp-1C0h]
  __int64 v64[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v59 = a1;
  v60 = a2;
  v63 = a3;
  v62 = a7;
  OtherFileName = a8;
  v57 = a9;
  UpcaseTable = *(PWCH *)(*(_QWORD *)(a1 + 64) + 800LL);
  v52 = 0;
  v13 = 0;
  if ( *(_QWORD *)(a2 + 136) )
  {
    ((void (*)(void))NtfsReinitializeIndexContext)();
    v15 = a5;
  }
  else
  {
    ++dword_1C007E3D4;
    v14 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v14 )
    {
      ++dword_1C007E3D8;
      v14 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007E3F0)(
                            (unsigned int)dword_1C007E3E4,
                            (unsigned int)dword_1C007E3EC,
                            (unsigned int)dword_1C007E3E8);
    }
    *(_QWORD *)(a2 + 136) = v14;
    memset(v14, 0, 0x170uLL);
    v14[6].Next = v14 + 7;
    *((_WORD *)&v14[20].Next + 4) = 3;
    v13 = 1;
    v15 = a5;
    if ( a5 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
      v13 = 1;
    }
  }
  v16 = *(_QWORD *)(a2 + 136);
  v54 = v16;
  FindFirstIndexEntry(a1, a3, a4, v16);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v17 = 1;
    v51 = 1;
  }
  else
  {
    v17 = ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 664)])(a4) != 0;
    v51 = v17;
    if ( v15 )
    {
      ((void (__fastcall *)(PWCH, _QWORD, __int64))NtfsUpcaseValue[*(_QWORD *)(a3 + 664)])(
        UpcaseTable,
        *(unsigned int *)(*(_QWORD *)(a1 + 64) + 796LL),
        a4);
      v17 = v51;
    }
  }
  v18 = *(_QWORD *)(a2 + 80);
  if ( v18 )
  {
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
    v17 = v51;
  }
  if ( v13 || !a6 )
  {
    if ( v17 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
      v16 = v54;
    }
  }
  else
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, a5, v16, 0, 0LL);
    v28 = NextIndexEntry;
    LODWORD(v54) = NextIndexEntry;
    v29 = 0LL;
    *(_QWORD *)&v53[1] = 0LL;
    if ( NextIndexEntry )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(v16 + 304) + 24LL);
      *(_QWORD *)&v53[1] = v29;
      v28 = v54;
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
                               v51,
                               a5,
                               0,
                               (__int64)&v53[1],
                               (__int64)&v55,
                               v57)
        || (v30 = 1, (_DWORD)v55) )
      {
        v30 = 0;
      }
      LODWORD(v54) = v30;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v28 = v54;
      v29 = *(_QWORD *)&v53[1];
    }
    if ( v28 )
    {
      if ( a4 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 664) == 1LL )
      {
        v31 = *(_BYTE *)(v29 + 81);
        if ( (unsigned __int8)((v31 & 3) - 1) <= 1u )
        {
          if ( (v31 & 2) != 0 )
          {
            v33 = UpcaseTable;
          }
          else
          {
            QueryFileName = NtfsGetQueryFileName(a2);
            v33 = UpcaseTable;
            if ( v35(UpcaseTable, QueryFileName, v34, a5) )
              goto LABEL_14;
            v29 = *(_QWORD *)&v53[1];
          }
          v61 = *(_QWORD *)v29;
          memset(v64, 0, sizeof(v64));
          v64[12] = (__int64)&v64[14];
          LOWORD(v64[41]) = 3;
          v52 = 1;
          OtherFileName = NtfsRetrieveOtherFileName(a1, (__int64)v64, OtherFileName, (__int64)v53);
          LODWORD(v54) = OtherFileName != 0;
          if ( OtherFileName )
          {
            if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
            {
              NtfsGetQueryFileName(a2);
              IsEqual = NtfsFileNameIsInExpression(v33);
            }
            else
            {
              NtfsGetQueryFileName(a2);
              IsEqual = NtfsFileNameIsEqual(v33);
            }
            if ( IsEqual )
            {
              NtfsReinitializeIndexContext(a1, v16);
              v37 = OtherFileName;
              FindFirstIndexEntry(a1, a3, OtherFileName, v16);
              v38 = *(_QWORD *)(a2 + 80);
              if ( v38 )
              {
                *(_QWORD *)(v38 + 16) = 0LL;
                *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
                *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
              }
              v39 = FindNextIndexEntry(a1, a3, 0, v16, 0, 0LL);
              v41 = v39;
              if ( *(_QWORD *)(a2 + 80) )
              {
                *(_QWORD *)&v53[1] = 0LL;
                if ( v39 )
                  *(_QWORD *)&v53[1] = *(_QWORD *)(*(_QWORD *)(v16 + 304) + 24LL);
                ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
                LODWORD(v54) = TxfFilterDirectoryQuery(
                                 a1,
                                 *(_QWORD *)(a1 + 360),
                                 *(_QWORD *)(a3 + 512),
                                 a2,
                                 v37,
                                 0,
                                 0,
                                 0,
                                 (__int64)&v53[1],
                                 (__int64)&v55,
                                 v57);
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
                v41 = v54;
              }
              if ( !v41 )
              {
                NtfsAttachCorruption_Connect(
                  a1,
                  *(_DWORD *)(a3 + 168) + 8,
                  1313262,
                  v40,
                  *(_QWORD *)(a3 + 168) + 8LL,
                  v48,
                  *(_DWORD *)(a3 + 240),
                  *(_WORD *)(a3 + 248) >> 1,
                  *(void **)(a3 + 256),
                  *(_QWORD *)(a3 + 168) + 8LL,
                  v49,
                  (__int64)&v61);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409EELL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1313262LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313262LL);
              }
            }
          }
          else if ( v53[0] )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1313156LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313156LL);
          }
        }
      }
    }
  }
LABEL_14:
  v19 = 0;
  LODWORD(v55) = 0;
  do
  {
    NtfsGetQueryFileName(a2);
    v22 = FindNextIndexEntry(a1, a3, v21, v16, v20, 0LL);
    v23 = 0LL;
    *(_QWORD *)&v53[1] = 0LL;
    if ( v22 )
    {
      v23 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 304) + 24LL);
      *(_QWORD *)&v53[1] = v23;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v42 = NtfsGetQueryFileName(a2);
      v50 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 360),
              *(_QWORD *)(a3 + 512),
              a2,
              v42,
              v45,
              v44,
              NextFlag,
              (__int64)&v53[1],
              (__int64)&v55,
              v57);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v23 = *(unsigned __int16 **)&v53[1];
      v19 = v55;
      v22 = v50;
    }
  }
  while ( v19 );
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
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v23[4] + 16, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v23[4] + 16;
    }
    v25 = *(unsigned __int16 **)(a2 + 168);
    if ( v23 != v25 )
    {
      memmove(v25, v23, v23[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v62 = *(_QWORD *)(a2 + 168);
    v26 = 1;
  }
  else
  {
    v26 = 0;
  }
  if ( v52 )
    NtfsCleanupIndexContext(a1, v64);
  if ( !v26 )
  {
    v47 = *(_QWORD *)(a2 + 168);
    if ( v47 )
      *(_WORD *)(v47 + 8) = 0;
  }
  return v26;
}
