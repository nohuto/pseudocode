/*
 * XREFs of NtfsPrefetchFile @ 0x1C00FFAC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r15
  signed __int32 v4; // r12d
  __int64 v5; // rbx
  int v6; // r9d
  _DWORD *v7; // rcx
  unsigned int v8; // r8d
  int v9; // edx
  unsigned int v10; // edi
  unsigned __int64 *v11; // rsi
  char v12; // r14
  struct _ERESOURCE *v13; // rbx
  PREAD_LIST v14; // rcx
  __int64 v15; // r13
  signed __int64 v16; // r9
  __int64 OwnerThread; // r15
  int v18; // eax
  PREAD_LIST v19; // r9
  bool v20; // zf
  unsigned __int64 v21; // r14
  ULONG NumberOfEntries; // ebx
  __int64 v23; // rdx
  unsigned __int64 Alignment; // rcx
  ULONG v25; // eax
  __int64 v26; // rdx
  unsigned __int8 v27; // di
  NTSTATUS v28; // eax
  __int64 v29; // rax
  void *v30; // rax
  size_t v32; // [rsp+40h] [rbp-F8h]
  char v33; // [rsp+50h] [rbp-E8h]
  unsigned __int32 v34; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-D8h]
  __int64 v37; // [rsp+68h] [rbp-D0h] BYREF
  struct _ERESOURCE *v38; // [rsp+70h] [rbp-C8h] BYREF
  int i; // [rsp+78h] [rbp-C0h]
  __int64 v40; // [rsp+80h] [rbp-B8h]
  unsigned __int64 *v41; // [rsp+88h] [rbp-B0h]
  __int64 v42; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v44[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v47; // [rsp+150h] [rbp+18h]
  unsigned int v48; // [rsp+158h] [rbp+20h]

  v3 = (_QWORD *)a1;
  v4 = 0;
  v34 = 0;
  ReadLists = 0LL;
  v40 = 0LL;
  v33 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v38, &v43, (__int64)&v37, (__int64)&v42, 1);
  if ( !v42 || v6 != 3 && (*(_WORD *)(v42 + 104) & 0x200) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000022, 1210655LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1210656LL);
    return 3221225506LL;
  }
  v7 = *(_DWORD **)(a2 + 24);
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000023, 1210668LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1210669LL);
    return 3221225507LL;
  }
  v9 = *v7;
  if ( (unsigned int)(*v7 - 1) > 3 || (v10 = v7[1], v10 > 0x300) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 1210680LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1210681LL);
    return 3221225485LL;
  }
  if ( (unsigned int)(v9 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 1210699LL);
      NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1210700LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( v8 >= 8 * v10 + 16 )
    {
      v11 = (unsigned __int64 *)(v7 + 4);
      v48 = v7[2];
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000023, 1210708LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1210709LL);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  if ( v8 < 8 * v10 + 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000023, 1210728LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1210729LL);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  v11 = (unsigned __int64 *)(v7 + 2);
  v48 = 0;
LABEL_10:
  v41 = v11;
  v36 = v10;
  if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v6 == 3 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 1210760LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1210761LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( v6 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 1210747LL);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1210748LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v12 = 1;
LABEL_13:
  v47 = v12;
  if ( !v10 )
  {
    NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, 0, 1u, 1);
    return 0LL;
  }
  v13 = v38;
  NtfsAcquireSharedVcb((__int64)v3, v38, 1);
  memset(v44, 0, 0x58uLL);
  if ( (HIDWORD(v13->SystemResourcesList.Flink) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1210789LL);
    v34 = -1073741202;
    v15 = v37;
    v13 = v38;
    goto LABEL_51;
  }
  v15 = v37;
  if ( v12 )
  {
    NtfsAcquireSharedFcb((__int64)v3, *(_QWORD *)(v37 + 168), v37, 0);
    v33 = 1;
    OwnerThread = v13->OwnerEntry.OwnerThread;
    v40 = OwnerThread;
  }
  else
  {
    NtfsAcquireExclusiveScbEx(v3, v37, 0);
    v33 = 1;
    LODWORD(v32) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)v3,
            *(_QWORD *)(v15 + 168),
            (_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL),
            *(_DWORD *)(v15 + 240),
            (const UNICODE_STRING *)(v15 + 248),
            0LL,
            0,
            0LL,
            v32,
            (__int64)v44) )
      goto LABEL_51;
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)v3, v15, v44[0], v16);
    NtfsCleanupAttributeContext((__int64)v14, v44);
    if ( !*(_DWORD *)(v15 + 672) )
      NtfsUpdateIndexScbFromAttribute((__int64)v3, v15, 0LL, 0);
    if ( !*(_QWORD *)(v15 + 264) )
    {
      v29 = *(_QWORD *)(v15 + 168);
      if ( *(_DWORD *)(v29 + 8) <= 0xBu || (*(_DWORD *)(v29 + 4) & 0x20100) != 0 )
        v30 = 0LL;
      else
        v30 = &unk_1C0054070;
      NtfsCreateInternalAttributeStream((__int64)v3, v15, 1, 0, (__int64)v30, 0LL);
    }
    OwnerThread = v15;
    v40 = v15;
  }
  v18 = *(_DWORD *)(v15 + 496);
  if ( (v18 & 0x10000) != 0 )
  {
    v4 = -1073741202;
  }
  else if ( (v18 & 0x1000000) != 0 )
  {
    v4 = -1073741816;
  }
  v34 = v4;
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 1210863LL);
    v15 = v37;
    v13 = v38;
    v3 = (_QWORD *)a1;
  }
  else
  {
    ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * v10 + 16, 0x6646744Eu);
    ReadLists->FileObject = *(PFILE_OBJECT *)(OwnerThread + 264);
    ReadLists->NumberOfEntries = 0;
    ReadLists->IsImage = 0;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(OwnerThread + 168), OwnerThread, 0);
    v19 = ReadLists;
    while ( v10 )
    {
      v20 = v12 == 0;
      v21 = *v11;
      if ( !v20 )
        v21 = ((v21 & 0xFFFFFFFFFFFFLL) << LOBYTE(v13[4].ContentionCount)) & 0xFFFFFFFFFFFFF000uLL;
      if ( v21 < *(_QWORD *)(OwnerThread + 40) )
      {
        NumberOfEntries = v19->NumberOfEntries;
        for ( i = NumberOfEntries; NumberOfEntries; i = v23 )
        {
          v23 = NumberOfEntries - 1;
          Alignment = v19->List[v23].Alignment;
          if ( Alignment < v21 )
            break;
          if ( Alignment == v21 )
          {
            i = -1;
            goto LABEL_36;
          }
          --NumberOfEntries;
        }
        if ( NumberOfEntries == -1 )
          goto LABEL_36;
        v25 = v19->NumberOfEntries;
        if ( NumberOfEntries != v25 )
        {
          memmove(&v19[1].FileObject + NumberOfEntries, &v19->List[NumberOfEntries], 8LL * (v25 - NumberOfEntries));
          v19 = ReadLists;
        }
        ++v19->NumberOfEntries;
        ReadLists->List[NumberOfEntries].Alignment = v21;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 1210920LL);
        v4 = -1073741807;
        v34 = -1073741807;
        OwnerThread = v40;
        v15 = v37;
        v10 = v36;
        v11 = v41;
      }
      v19 = ReadLists;
LABEL_36:
      v36 = --v10;
      v41 = ++v11;
      v13 = v38;
      v12 = v47;
    }
    v26 = *(_QWORD *)(OwnerThread + 168);
    v3 = (_QWORD *)a1;
    NtfsReleaseFcb(a1, v26);
    v14 = ReadLists;
    if ( ReadLists->NumberOfEntries )
    {
      ReadLists->List[0].Alignment |= v48;
      v27 = 1;
      v28 = MmPrefetchPages(1u, &ReadLists);
      if ( !v4 )
        v4 = v28;
      v34 = v4;
      goto LABEL_65;
    }
  }
LABEL_51:
  v27 = 1;
LABEL_65:
  NtfsCleanupAttributeContext((__int64)v14, v44);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v33 )
    NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v15 + 168));
  ExReleaseResourceLite(v13 + 21);
  if ( NtfsStatusDebugFlags && v34 )
    NtfsStatusTraceAndDebugInternal((__int64)v3, v34, 1211049LL);
  if ( !a2 )
    v27 = 0;
  NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, v34, v27, (v34 & 0x80000000) == 0);
  return v34;
}
