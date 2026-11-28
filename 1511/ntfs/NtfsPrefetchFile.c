/*
 * XREFs of NtfsPrefetchFile @ 0x1C00A5840
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  NTSTATUS v4; // r12d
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
  __int64 v16; // r15
  int v17; // eax
  PREAD_LIST v18; // r9
  bool v19; // zf
  unsigned __int64 v20; // r14
  ULONG NumberOfEntries; // ebx
  __int64 v22; // rdx
  unsigned __int64 Alignment; // rcx
  ULONG v24; // eax
  __int64 v25; // rdx
  unsigned __int8 v26; // di
  NTSTATUS v27; // eax
  __int64 v28; // rax
  void *v29; // rax
  char v31; // [rsp+50h] [rbp-E8h]
  NTSTATUS v32; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-D0h]
  __int64 v36; // [rsp+70h] [rbp-C8h] BYREF
  int i; // [rsp+78h] [rbp-C0h]
  __int64 v38; // [rsp+80h] [rbp-B8h]
  unsigned __int64 *v39; // [rsp+88h] [rbp-B0h]
  __int64 v40; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD v42[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v45; // [rsp+150h] [rbp+18h]
  unsigned int v46; // [rsp+158h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v32 = 0;
  ReadLists = 0LL;
  v38 = 0LL;
  v31 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v36,
                       &v41,
                       (__int64)&v34,
                       (__int64)&v40,
                       1);
  if ( !v40 || (_DWORD)v6 != 3 && (*(_WORD *)(v40 + 104) & 0x200) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741790, 1209864);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741790, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1209865);
    return 3221225506LL;
  }
  v7 = *(_DWORD **)(a2 + 24);
  v8 = *(unsigned int *)(v5 + 16);
  if ( (unsigned int)v8 < 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741789, 1209877);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1209878);
    return 3221225507LL;
  }
  v9 = *v7;
  if ( (unsigned int)(*v7 - 1) > 3 || (v10 = v7[1], v10 > 0x300) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1209889);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1209890);
    return 3221225485LL;
  }
  if ( (unsigned int)(v9 - 3) <= 1 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1209908);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1209909);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (unsigned int)v8 >= 8 * v10 + 16 )
    {
      v11 = (unsigned __int64 *)(v7 + 4);
      v46 = v7[2];
      goto LABEL_10;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741789, 1209917);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1209918);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  if ( (unsigned int)v8 < 8 * v10 + 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741789, 1209937);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741789, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1209938);
      return 3221225507LL;
    }
    return 3221225507LL;
  }
  v11 = (unsigned __int64 *)(v7 + 2);
  v46 = 0;
LABEL_10:
  v39 = v11;
  v35 = v10;
  if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v6 == 3 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1209969);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1209970);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (_DWORD)v6 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, -1073741811, 1209956);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1209957);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v12 = 1;
LABEL_13:
  v45 = v12;
  if ( !v10 )
  {
    NtfsExtendedCompleteRequestInternal(v3, a2, 0, 1LL, 1);
    return 0LL;
  }
  LOBYTE(v8) = 1;
  v13 = v36;
  NtfsAcquireSharedVcb(v3, v36, v8);
  memset(v42, 0, 0x58uLL);
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1209998);
    v32 = -1073741202;
    v15 = v34;
    v13 = v36;
    goto LABEL_51;
  }
  v15 = v34;
  if ( v12 )
  {
    NtfsAcquireSharedFcb(v3, *(_QWORD *)(v34 + 168), v34, 0);
    v31 = 1;
    v16 = *(_QWORD *)(v13 + 48);
    v38 = v16;
  }
  else
  {
    NtfsAcquireExclusiveScbEx(v3, v34, 0);
    v31 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             v3,
                             *(_QWORD *)(v15 + 168),
                             (PCUNICODE_STRING)(v15 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v42) )
      goto LABEL_51;
    if ( (*(_DWORD *)(v15 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(v3, v15, v42[0]);
    NtfsCleanupAttributeContext(v14, v42);
    if ( !*(_DWORD *)(v15 + 672) )
      NtfsUpdateIndexScbFromAttribute(v3);
    if ( !*(_QWORD *)(v15 + 264) )
    {
      v28 = *(_QWORD *)(v15 + 168);
      if ( *(_DWORD *)(v28 + 8) <= 0xBu || (*(_DWORD *)(v28 + 4) & 0x20100) != 0 )
        v29 = 0LL;
      else
        v29 = &unk_1C00504C0;
      NtfsCreateInternalAttributeStream(v3, v15, 1, 0, (__int64)v29, 0LL);
    }
    v16 = v15;
    v38 = v15;
  }
  v17 = *(_DWORD *)(v15 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v4 = -1073741202;
  }
  else if ( (v17 & 0x1000000) != 0 )
  {
    v4 = -1073741816;
  }
  v32 = v4;
  if ( v4 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 1210072);
    v15 = v34;
    v13 = v36;
    v3 = a1;
  }
  else
  {
    ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * v10 + 16, 0x6646744Eu);
    ReadLists->FileObject = *(PFILE_OBJECT *)(v16 + 264);
    ReadLists->NumberOfEntries = 0;
    ReadLists->IsImage = 0;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v16 + 168), v16, 0);
    v18 = ReadLists;
    while ( v10 )
    {
      v19 = v12 == 0;
      v20 = *v11;
      if ( !v19 )
        v20 = ((v20 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v13 + 476)) & 0xFFFFFFFFFFFFF000uLL;
      if ( v20 < *(_QWORD *)(v16 + 40) )
      {
        NumberOfEntries = v18->NumberOfEntries;
        for ( i = NumberOfEntries; NumberOfEntries; i = v22 )
        {
          v22 = NumberOfEntries - 1;
          Alignment = v18->List[v22].Alignment;
          if ( Alignment < v20 )
            break;
          if ( Alignment == v20 )
          {
            i = -1;
            goto LABEL_36;
          }
          --NumberOfEntries;
        }
        if ( NumberOfEntries == -1 )
          goto LABEL_36;
        v24 = v18->NumberOfEntries;
        if ( NumberOfEntries != v24 )
        {
          memmove(&v18[1].FileObject + NumberOfEntries, &v18->List[NumberOfEntries], 8LL * (v24 - NumberOfEntries));
          v18 = ReadLists;
        }
        ++v18->NumberOfEntries;
        ReadLists->List[NumberOfEntries].Alignment = v20;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 1210129);
        v4 = -1073741807;
        v32 = -1073741807;
        v16 = v38;
        v15 = v34;
        v10 = v35;
        v11 = v39;
      }
      v18 = ReadLists;
LABEL_36:
      v35 = --v10;
      v39 = ++v11;
      v13 = v36;
      v12 = v45;
    }
    v25 = *(_QWORD *)(v16 + 168);
    v3 = a1;
    NtfsReleaseFcb(a1, v25);
    v14 = ReadLists;
    if ( ReadLists->NumberOfEntries )
    {
      ReadLists->List[0].Alignment |= v46;
      v26 = 1;
      v27 = MmPrefetchPages(1u, &ReadLists);
      if ( !v4 )
        v4 = v27;
      v32 = v4;
      goto LABEL_65;
    }
  }
LABEL_51:
  v26 = 1;
LABEL_65:
  NtfsCleanupAttributeContext(v14, v42);
  if ( ReadLists )
    ExFreePoolWithTag(ReadLists, 0);
  if ( v31 )
    NtfsReleaseFcb(v3, *(_QWORD *)(v15 + 168));
  ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v32 )
    NtfsStatusTraceAndDebugInternal(v3, v32, 1210258);
  if ( !a2 )
    v26 = 0;
  NtfsExtendedCompleteRequestInternal(v3, a2, v32, v26, v32 >= 0);
  return (unsigned int)v32;
}
