/*
 * XREFs of NtfsPrefetchFile @ 0x1C00B3A50
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsPrefetchFile(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r15
  int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // r9
  int *v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 *v12; // rsi
  char v13; // r14
  __int64 v14; // rbx
  PREAD_LIST v15; // rcx
  __int64 v16; // r13
  int v17; // r8d
  __int64 v18; // r15
  int v19; // eax
  PREAD_LIST v20; // r9
  bool v21; // zf
  unsigned __int64 v22; // r14
  ULONG NumberOfEntries; // ebx
  __int64 v24; // rdx
  unsigned __int64 Alignment; // rcx
  ULONG v26; // eax
  __int64 v27; // rdx
  NTSTATUS v28; // eax
  __int64 v29; // rax
  int v30; // ecx
  void *v31; // rax
  __int64 v32; // r9
  bool v33; // sf
  char v35; // [rsp+50h] [rbp-E8h]
  int v36; // [rsp+54h] [rbp-E4h]
  PREAD_LIST ReadLists; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-D0h] BYREF
  int i; // [rsp+70h] [rbp-C8h]
  int v41; // [rsp+74h] [rbp-C4h]
  __int64 v42; // [rsp+78h] [rbp-C0h]
  unsigned __int64 *v43; // [rsp+80h] [rbp-B8h]
  __int64 v44; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v46[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v49; // [rsp+150h] [rbp+18h]
  unsigned int v50; // [rsp+158h] [rbp+20h]

  v3 = (_QWORD *)a1;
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
                       (__int64)&v39,
                       &v45,
                       (__int64)&v38,
                       (__int64)&v44,
                       1);
  if ( v44 && ((_DWORD)v6 == 3 || (*(_WORD *)(v44 + 104) & 0x200) != 0) )
  {
    v7 = *(int **)(a2 + 24);
    v8 = *(unsigned int *)(v5 + 16);
    if ( (unsigned int)v8 < 8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225507LL, 1211893LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1211894LL);
    }
    else
    {
      v9 = *v7;
      if ( (unsigned int)(*v7 - 1) > 3 || (v10 = (unsigned int)v7[1], (unsigned int)v10 > 0x300) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1211905LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1211906LL);
        return 3221225485LL;
      }
      if ( (unsigned int)(v9 - 3) > 1 )
      {
        if ( (unsigned int)v8 >= 8 * (int)v10 + 8 )
        {
          v50 = 0;
          v11 = 2LL;
LABEL_10:
          v12 = (unsigned __int64 *)&v7[v11];
          if ( ((v9 - 1) & 0xFFFFFFFD) != 0 )
          {
            if ( (_DWORD)v6 == 3 )
            {
              v13 = 0;
              goto LABEL_13;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1211985LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1211986LL);
              return 3221225485LL;
            }
          }
          else
          {
            if ( (_DWORD)v6 == 4 )
            {
              v13 = 1;
LABEL_13:
              v49 = v13;
              if ( !(_DWORD)v10 )
              {
                LOBYTE(v6) = 1;
                NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, 0, v6, 1);
                return 0LL;
              }
              LOBYTE(v8) = 1;
              v14 = v39;
              NtfsAcquireSharedVcb(v3, v39, v8);
              memset(v46, 0, 0x58uLL);
              if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
              {
                v16 = v38;
                if ( v13 )
                {
                  NtfsAcquireSharedFcb((__int64)v3, *(_QWORD *)(v38 + 168), v38, 0);
                  v35 = 1;
                  v18 = *(_QWORD *)(v14 + 48);
                  v42 = v18;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(v3, v38, 0);
                  v35 = 1;
                  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                           (_DWORD)v3,
                                           *(_QWORD *)(v16 + 168),
                                           (PCUNICODE_STRING)(v16 + 248),
                                           0LL,
                                           0,
                                           0LL,
                                           0,
                                           (__int64)v46) )
                    goto LABEL_65;
                  if ( (*(_DWORD *)(v16 + 184) & 0x20) == 0 )
                    NtfsUpdateScbFromAttribute(v3, v16, v46[0]);
                  NtfsCleanupAttributeContext(v15, v46);
                  if ( !*(_DWORD *)(v16 + 680) )
                    NtfsUpdateIndexScbFromAttribute((int)v3);
                  if ( !*(_QWORD *)(v16 + 264) )
                  {
                    v29 = *(_QWORD *)(v16 + 168);
                    if ( *(_DWORD *)(v29 + 8) <= 0xBu
                      || (v30 = *(_DWORD *)(v29 + 4), (v30 & 0x100) != 0)
                      || (v30 & 0x20000) != 0 )
                    {
                      v31 = 0LL;
                    }
                    else
                    {
                      v31 = &unk_1C005A0D0;
                    }
                    LOBYTE(v17) = 1;
                    NtfsCreateInternalAttributeStream((_DWORD)v3, v16, v17, 0, (__int64)v31, 0LL);
                  }
                  v18 = v16;
                  v42 = v16;
                }
                v19 = *(_DWORD *)(v16 + 496);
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
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 1212088LL);
                  v16 = v38;
                  v14 = v39;
                  v3 = (_QWORD *)a1;
                }
                else
                {
                  ReadLists = (PREAD_LIST)ExAllocatePoolWithTag((POOL_TYPE)17, 8 * v10 + 16, 0x6646744Eu);
                  ReadLists->FileObject = *(PFILE_OBJECT *)(v18 + 264);
                  ReadLists->NumberOfEntries = 0;
                  ReadLists->IsImage = 0;
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v18 + 168), v18, 0);
                  v41 = v10;
                  v43 = v12;
                  v20 = ReadLists;
                  while ( (_DWORD)v10 )
                  {
                    v21 = v13 == 0;
                    v22 = *v12;
                    if ( !v21 )
                      v22 = ((v22 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v14 + 484)) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v22 < *(_QWORD *)(v18 + 40) )
                    {
                      NumberOfEntries = v20->NumberOfEntries;
                      for ( i = NumberOfEntries; NumberOfEntries; i = v24 )
                      {
                        v24 = NumberOfEntries - 1;
                        Alignment = v20->List[v24].Alignment;
                        if ( Alignment < v22 )
                          break;
                        if ( Alignment == v22 )
                        {
                          i = -1;
                          goto LABEL_36;
                        }
                        --NumberOfEntries;
                      }
                      if ( NumberOfEntries == -1 )
                        goto LABEL_36;
                      v26 = v20->NumberOfEntries;
                      if ( NumberOfEntries != v26 )
                      {
                        memmove(
                          &v20[1].FileObject + NumberOfEntries,
                          &v20->List[NumberOfEntries],
                          8LL * (v26 - NumberOfEntries));
                        v20 = ReadLists;
                      }
                      ++v20->NumberOfEntries;
                      ReadLists->List[NumberOfEntries].Alignment = v22;
                    }
                    else
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1212145LL);
                      v4 = -1073741807;
                      v36 = -1073741807;
                      v18 = v42;
                      v16 = v38;
                      LODWORD(v10) = v41;
                      v12 = v43;
                    }
                    v20 = ReadLists;
LABEL_36:
                    LODWORD(v10) = v10 - 1;
                    v41 = v10;
                    v43 = ++v12;
                    v14 = v39;
                    v13 = v49;
                  }
                  v27 = *(_QWORD *)(v18 + 168);
                  v3 = (_QWORD *)a1;
                  NtfsReleaseFcb(a1, v27);
                  v15 = ReadLists;
                  if ( ReadLists->NumberOfEntries )
                  {
                    ReadLists->List[0].Alignment |= v50;
                    v28 = MmPrefetchPages(1u, &ReadLists);
                    if ( !v4 )
                      v4 = v28;
                    v36 = v4;
                  }
                }
              }
              else
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1212014LL);
                v36 = -1073741202;
                v16 = v38;
                v14 = v39;
              }
LABEL_65:
              NtfsCleanupAttributeContext(v15, v46);
              if ( ReadLists )
                ExFreePoolWithTag(ReadLists, 0);
              if ( v35 )
                NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v16 + 168));
              ExReleaseResourceLite((PERESOURCE)(v14 + 2232));
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v33 = v36 < 0;
                if ( !v36 )
                  goto LABEL_71;
                NtfsStatusTraceAndDebugInternal((__int64)v3, (unsigned int)v36, 1212274LL);
              }
              v33 = v36 < 0;
LABEL_71:
              if ( a2 )
                LOBYTE(v32) = 1;
              else
                v32 = 0LL;
              NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, v36, v32, !v33);
              return (unsigned int)v36;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1211972LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1211973LL);
              return 3221225485LL;
            }
          }
          return 3221225485LL;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225507LL, 1211953LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, v6, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1211954LL);
          return 3221225507LL;
        }
      }
      else
      {
        if ( *(_BYTE *)(a2 + 64) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225485LL, 1211924LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741811, v6, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1211925LL);
            return 3221225485LL;
          }
          return 3221225485LL;
        }
        if ( (unsigned int)v8 >= 8 * (int)v10 + 16 )
        {
          v8 = (unsigned int)v7[2];
          v50 = v7[2];
          v11 = 4LL;
          goto LABEL_10;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225507LL, 1211933LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741789, v6, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1211934LL);
          return 3221225507LL;
        }
      }
    }
    return 3221225507LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225506LL, 1211880LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v3, (_IRP *)a2, -1073741790, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1211881LL);
  return 3221225506LL;
}
