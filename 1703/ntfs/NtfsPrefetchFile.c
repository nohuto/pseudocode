/*
 * XREFs of NtfsPrefetchFile @ 0x1C00AE5F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  signed __int32 v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  unsigned int v10; // edi
  unsigned __int64 *v11; // rsi
  char v12; // r14
  __int64 v13; // rbx
  PREAD_LIST v14; // rcx
  __int64 v15; // r13
  int v16; // r9d
  int v17; // r8d
  __int64 v18; // r15
  int v19; // eax
  __int64 v20; // r8
  PREAD_LIST v21; // r9
  bool v22; // zf
  unsigned __int64 v23; // r14
  ULONG NumberOfEntries; // ebx
  __int64 v25; // rdx
  unsigned __int64 Alignment; // rcx
  ULONG v27; // eax
  __int64 v28; // rdx
  unsigned __int8 v29; // di
  NTSTATUS v30; // eax
  __int64 v31; // rax
  void *v32; // rax
  __int64 v33; // r8
  char v35; // [rsp+50h] [rbp-E8h]
  unsigned __int32 v36; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-D8h]
  __int64 v39; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-C8h] BYREF
  int i; // [rsp+78h] [rbp-C0h]
  __int64 v42; // [rsp+80h] [rbp-B8h]
  unsigned __int64 *v43; // [rsp+88h] [rbp-B0h]
  __int64 v44; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v46[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v49; // [rsp+150h] [rbp+18h]
  unsigned int v50; // [rsp+158h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v36 = 0;
  ReadLists = 0LL;
  v42 = 0LL;
  v35 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v40,
                       &v45,
                       (__int64)&v39,
                       (__int64)&v44,
                       1);
  if ( !v44 || (_DWORD)v6 != 3 && (*(_WORD *)(v44 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000022, 1210989LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1210990LL);
    return 3221225506LL;
  }
  v7 = *(_DWORD **)(a2 + 24);
  v8 = *(unsigned int *)(v5 + 16);
  if ( (unsigned int)v8 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 1211002LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741789, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1211003LL);
    return 3221225507LL;
  }
  v9 = *v7;
  if ( (unsigned int)(*v7 - 1) > 3 || (v10 = v7[1], v10 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 1211014LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1211015LL);
    return 3221225485LL;
  }
  if ( (unsigned int)(v9 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 1211033LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1211034LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (unsigned int)v8 >= 8 * v10 + 16 )
    {
      v11 = (unsigned __int64 *)(v7 + 4);
      v50 = v7[2];
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 1211042LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741789, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1211043LL);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  if ( (unsigned int)v8 < 8 * v10 + 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 1211062LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741789, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1211063LL);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  v11 = (unsigned __int64 *)(v7 + 2);
  v50 = 0;
LABEL_10:
  v43 = v11;
  v38 = v10;
  if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v6 == 3 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 1211094LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1211095LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (_DWORD)v6 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 1211081LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1211082LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v12 = 1;
LABEL_13:
  v49 = v12;
  if ( !v10 )
  {
    NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, 0, 1LL, 1);
    return 0LL;
  }
  LOBYTE(v8) = 1;
  v13 = v40;
  NtfsAcquireSharedVcb(v3, v40, v8);
  memset(v46, 0, 0x58uLL);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1211123LL);
    v36 = -1073741202;
    v15 = v39;
    v13 = v40;
    goto LABEL_51;
  }
  v15 = v39;
  if ( v12 )
  {
    NtfsAcquireSharedFcb(v3, *(_QWORD *)(v39 + 168), v39, 0);
    v35 = 1;
    v18 = *(_QWORD *)(v13 + 48);
    v42 = v18;
  }
  else
  {
    NtfsAcquireExclusiveScbEx(v3, v39, 0);
    v35 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             v3,
                             *(_QWORD *)(v15 + 168),
                             (PCUNICODE_STRING)(v15 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v46) )
      goto LABEL_51;
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(v3, v15, v46[0], v16);
    NtfsCleanupAttributeContext(v14, v46);
    if ( !*(_DWORD *)(v15 + 672) )
      NtfsUpdateIndexScbFromAttribute(v3);
    if ( !*(_QWORD *)(v15 + 264) )
    {
      v31 = *(_QWORD *)(v15 + 168);
      if ( *(_DWORD *)(v31 + 8) <= 0xBu || (*(_DWORD *)(v31 + 4) & 0x20100) != 0 )
        v32 = 0LL;
      else
        v32 = &unk_1C0056080;
      LOBYTE(v17) = 1;
      NtfsCreateInternalAttributeStream(v3, v15, v17, 0, (__int64)v32, 0LL);
    }
    v18 = v15;
    v42 = v15;
  }
  v19 = *(_DWORD *)(v15 + 496);
  if ( (v19 & 0x10000) != 0 )
  {
    v4 = -1073741202;
  }
  else if ( (v19 & 0x1000000) != 0 )
  {
    v4 = -1073741816;
  }
  v36 = v4;
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 1211197LL);
    v15 = v39;
    v13 = v40;
    v3 = a1;
  }
  else
  {
    ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * v10 + 16, 0x6646744Eu);
    ReadLists->FileObject = *(PFILE_OBJECT *)(v18 + 264);
    ReadLists->NumberOfEntries = 0;
    ReadLists->IsImage = 0;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v18 + 168), v18, 0);
    v21 = ReadLists;
    while ( v10 )
    {
      v22 = v12 == 0;
      v23 = *v11;
      if ( !v22 )
        v23 = ((v23 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v13 + 484)) & 0xFFFFFFFFFFFFF000uLL;
      if ( v23 < *(_QWORD *)(v18 + 40) )
      {
        NumberOfEntries = v21->NumberOfEntries;
        for ( i = NumberOfEntries; NumberOfEntries; i = v25 )
        {
          v25 = NumberOfEntries - 1;
          Alignment = v21->List[v25].Alignment;
          if ( Alignment < v23 )
            break;
          if ( Alignment == v23 )
          {
            i = -1;
            goto LABEL_36;
          }
          --NumberOfEntries;
        }
        if ( NumberOfEntries == -1 )
          goto LABEL_36;
        v27 = v21->NumberOfEntries;
        if ( NumberOfEntries != v27 )
        {
          memmove(&v21[1].FileObject + NumberOfEntries, &v21->List[NumberOfEntries], 8LL * (v27 - NumberOfEntries));
          v21 = ReadLists;
        }
        ++v21->NumberOfEntries;
        ReadLists->List[NumberOfEntries].Alignment = v23;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 1211254LL);
        v4 = -1073741807;
        v36 = -1073741807;
        v18 = v42;
        v15 = v39;
        v10 = v38;
        v11 = v43;
      }
      v21 = ReadLists;
LABEL_36:
      v38 = --v10;
      v43 = ++v11;
      v13 = v40;
      v12 = v49;
    }
    v28 = *(_QWORD *)(v18 + 168);
    v3 = a1;
    NtfsReleaseFcb(a1, v28, v20);
    v14 = ReadLists;
    if ( ReadLists->NumberOfEntries )
    {
      ReadLists->List[0].Alignment |= v50;
      v29 = 1;
      v30 = MmPrefetchPages(1u, &ReadLists);
      if ( !v4 )
        v4 = v30;
      v36 = v4;
      goto LABEL_65;
    }
  }
LABEL_51:
  v29 = 1;
LABEL_65:
  NtfsCleanupAttributeContext(v14, v46);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v35 )
    NtfsReleaseFcb(v3, *(_QWORD *)(v15 + 168), v33);
  ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
  if ( NtfsStatusDebugFlags && v36 )
    NtfsStatusTraceAndDebugInternal(v3, v36, 1211383LL);
  if ( !a2 )
    v29 = 0;
  NtfsExtendedCompleteRequestInternal(v3, (_IRP *)a2, v36, v29, (v36 & 0x80000000) == 0);
  return v36;
}
