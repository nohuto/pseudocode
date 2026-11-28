/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00B7754
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BC7D0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C0009AD0 (NtfsGetQueryFileName.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0141EF8 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C014E7E0 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01B4F38 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C01FF278 (TxfFilterDirectoryQuery.c)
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
  char v13; // di
  PSLIST_ENTRY v14; // r15
  char v15; // r12
  __int64 v16; // r13
  bool v17; // cl
  __int64 v18; // rax
  char v19; // dl
  __int64 v20; // r11
  char v21; // cl
  unsigned __int16 *v22; // r15
  void *v23; // rcx
  unsigned __int16 *v24; // rcx
  char NextIndexEntry; // al
  bool v26; // r15
  __int64 v27; // r12
  bool v28; // zf
  __int64 OtherFileName; // r12
  char IsEqual; // al
  __int64 v31; // rax
  char v32; // al
  int v33; // r9d
  char v34; // r15
  __int64 v35; // rcx
  __int64 QueryFileName; // rax
  ULONG NextFlag; // edx
  char v38; // r8
  char v39; // r9
  __int64 v41; // rax
  __int64 v42; // [rsp+28h] [rbp-260h]
  int v43; // [rsp+50h] [rbp-238h]
  char v44; // [rsp+60h] [rbp-228h]
  char v45; // [rsp+62h] [rbp-226h]
  char v46; // [rsp+63h] [rbp-225h]
  char v47; // [rsp+66h] [rbp-222h] BYREF
  char v48; // [rsp+67h] [rbp-221h]
  int v49; // [rsp+68h] [rbp-220h] BYREF
  __int64 v50; // [rsp+70h] [rbp-218h] BYREF
  __int64 v51; // [rsp+78h] [rbp-210h]
  PWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 v53; // [rsp+88h] [rbp-200h]
  __int64 v54; // [rsp+90h] [rbp-1F8h]
  __int64 v55; // [rsp+98h] [rbp-1F0h]
  __int64 v56; // [rsp+A0h] [rbp-1E8h]
  __int64 v57; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-1D8h]
  _QWORD *v59; // [rsp+B8h] [rbp-1D0h]
  __int64 v60; // [rsp+C0h] [rbp-1C8h]
  __int64 v61[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v51 = a4;
  v55 = a1;
  v54 = a2;
  v60 = a3;
  v59 = a7;
  v56 = a8;
  v53 = a9;
  UpcaseTable = *(PWCH *)(*(_QWORD *)(a1 + 64) + 848LL);
  v46 = 0;
  v12 = 0;
  if ( *(_QWORD *)(a2 + 136) )
  {
    ((void (*)(void))NtfsReinitializeIndexContext)();
    v13 = 1;
    v15 = a5;
  }
  else
  {
    v13 = 1;
    ++dword_1C0088E14;
    v14 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v14 )
    {
      ++dword_1C0088E18;
      v14 = (PSLIST_ENTRY)_guard_dispatch_icall_fptr();
    }
    *(_QWORD *)(a2 + 136) = v14;
    memset(v14, 0, 0x170uLL);
    v14[6].Next = v14 + 7;
    *((_WORD *)&v14[20].Next + 4) = 3;
    v12 = 1;
    v15 = a5;
    if ( a5 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
      v12 = 1;
    }
  }
  v16 = *(_QWORD *)(a2 + 136);
  v58 = v16;
  FindFirstIndexEntry(a1, a3, v51, v16);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v17 = 1;
    v45 = 1;
  }
  else
  {
    v17 = (unsigned __int8)_guard_dispatch_icall_fptr() != 0;
    v45 = v17;
    if ( v15 )
    {
      _guard_dispatch_icall_fptr();
      v17 = v45;
    }
  }
  v18 = *(_QWORD *)(a2 + 80);
  if ( v18 )
  {
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v12 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, v15, v16, 0, 0LL);
    v26 = NextIndexEntry;
    v27 = 0LL;
    v50 = 0LL;
    if ( NextIndexEntry )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v16 + 304) + 24LL);
      v50 = v27;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v26 = (unsigned __int8)TxfFilterDirectoryQuery(
                               a1,
                               *(_QWORD *)(a1 + 360),
                               *(_QWORD *)(a3 + 512),
                               a2,
                               v51,
                               v45,
                               a5,
                               0,
                               (__int64)&v50,
                               (__int64)&v49,
                               v53)
         && !v49;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v27 = v50;
    }
    v28 = !v26;
    if ( !v26 )
      goto LABEL_69;
    if ( v51 != *(_QWORD *)(a2 + 168) + 16LL
      && *(_QWORD *)(a3 + 672) == 1LL
      && (unsigned __int8)((*(_BYTE *)(v27 + 81) & 3) - 1) <= 1u )
    {
      if ( (*(_BYTE *)(v27 + 81) & 2) != 0 || (NtfsGetQueryFileName(a2), !(unsigned __int8)_guard_dispatch_icall_fptr()) )
      {
        v57 = *(_QWORD *)v27;
        memset(v61, 0, sizeof(v61));
        v61[12] = (__int64)&v61[14];
        LOWORD(v61[41]) = 3;
        v46 = 1;
        OtherFileName = NtfsRetrieveOtherFileName(a1, (__int64)v61, v56, (__int64)&v47);
        v26 = OtherFileName != 0;
        if ( !OtherFileName )
        {
          if ( v47 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1313112LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313112LL);
          }
          v28 = OtherFileName == 0;
          goto LABEL_69;
        }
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
          NtfsReinitializeIndexContext(a1, v16);
          FindFirstIndexEntry(a1, a3, OtherFileName, v16);
          v31 = *(_QWORD *)(a2 + 80);
          if ( v31 )
          {
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          v32 = FindNextIndexEntry(a1, a3, 0, v16, 0, 0LL);
          v34 = v32;
          if ( *(_QWORD *)(a2 + 80) )
          {
            v50 = 0LL;
            if ( v32 )
              v50 = *(_QWORD *)(*(_QWORD *)(v16 + 304) + 24LL);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
            v34 = TxfFilterDirectoryQuery(
                    a1,
                    *(_QWORD *)(a1 + 360),
                    *(_QWORD *)(a3 + 512),
                    a2,
                    OtherFileName,
                    0,
                    0,
                    0,
                    (__int64)&v50,
                    (__int64)&v49,
                    v53);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
          }
          v28 = v34 == 0;
          if ( !v34 )
          {
            NtfsAttachCorruption_Connect(
              a1,
              *(_DWORD *)(a3 + 168) + 8,
              1313218,
              v33,
              *(_QWORD *)(a3 + 168) + 8LL,
              v42,
              *(_DWORD *)(a3 + 240),
              *(_WORD *)(a3 + 248) >> 1,
              *(void **)(a3 + 256),
              *(_QWORD *)(a3 + 168) + 8LL,
              v43,
              (__int64)&v57);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409C2LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1313218LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313218LL);
          }
          goto LABEL_69;
        }
      }
    }
    v28 = !v26;
LABEL_69:
    a6 = !v28;
    goto LABEL_14;
  }
  if ( v17 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v16 = v58;
  }
LABEL_14:
  v49 = 0;
  do
  {
    v48 = 0;
    if ( a6 )
    {
      v35 = *(_QWORD *)(a2 + 80);
      if ( v35 )
      {
        a6 = *(_BYTE *)(v35 + 48);
        v48 = *(_BYTE *)(v35 + 49);
      }
    }
    NtfsGetQueryFileName(a2);
    v21 = FindNextIndexEntry(a1, a3, v19, v16, a6, v20);
    v22 = 0LL;
    v50 = 0LL;
    if ( v21 )
    {
      v22 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 304) + 24LL);
      v50 = (__int64)v22;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      v44 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 360),
              *(_QWORD *)(a3 + 512),
              a2,
              QueryFileName,
              v39,
              v38,
              NextFlag,
              (__int64)&v50,
              (__int64)&v49,
              v53);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v22 = (unsigned __int16 *)v50;
      v21 = v44;
    }
    a6 = 1;
  }
  while ( v49 );
  if ( v21 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v22[4] )
    {
      v23 = *(void **)(a2 + 168);
      if ( v23 )
      {
        ExFreePoolWithTag(v23, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v22[4] + 16, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v22[4] + 16;
    }
    v24 = *(unsigned __int16 **)(a2 + 168);
    if ( v22 != v24 )
    {
      memmove(v24, v22, v22[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *v59 = *(_QWORD *)(a2 + 168);
  }
  else
  {
    v13 = 0;
  }
  if ( v46 )
    NtfsCleanupIndexContext(a1, v61);
  if ( !v13 )
  {
    v41 = *(_QWORD *)(a2 + 168);
    if ( v41 )
      *(_WORD *)(v41 + 8) = 0;
  }
  return v13;
}
