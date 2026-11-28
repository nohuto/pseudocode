/*
 * XREFs of PushIndexRoot @ 0x1C00A6944
 * Callers:
 *     NtfsPushIndexRoot @ 0x1C009D474 (NtfsPushIndexRoot.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     GetIndexBuffer @ 0x1C00A7BD4 (GetIndexBuffer.c)
 *     FindMoveableIndexRoot @ 0x1C00B5F50 (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 */

__int64 __fastcall PushIndexRoot(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // r13
  int v8; // r9d
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  void *v11; // rcx
  unsigned int *v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r9d
  int v19; // edx
  signed __int64 v20; // rcx
  signed __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  size_t v25; // [rsp+28h] [rbp-1D0h]
  size_t v26; // [rsp+28h] [rbp-1D0h]
  int v27[2]; // [rsp+40h] [rbp-1B8h]
  int v28; // [rsp+40h] [rbp-1B8h]
  int v29; // [rsp+40h] [rbp-1B8h]
  signed __int64 v30; // [rsp+70h] [rbp-188h]
  __int16 v31; // [rsp+78h] [rbp-180h]
  __int64 IndexBuffer; // [rsp+80h] [rbp-178h]
  _QWORD *v33; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v35[12]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v36[96]; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v37[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v37, 0, sizeof(v37));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v35, 0, 0x58uLL);
  memset(v36, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v31 = *(_WORD *)(*a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(a3[12] + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog((_DWORD)a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
  NtfsDeleteAttributeRecord((_DWORD)a1, *(_QWORD *)(a2 + 168));
  v27[0] = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          (_DWORD)a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v27,
                          (__int64)v35) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)a1, a2, v35[0], v8);
  }
  else
  {
    v9 = *(unsigned int *)(a2 + 672);
    v30 = v9;
    v10 = *(_QWORD *)(a2 + 176);
    if ( (unsigned int)v9 < *(_DWORD *)(v10 + 348) )
    {
      v9 = *(unsigned int *)(v10 + 348);
      v30 = v9;
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v9, 0LL);
    *(_QWORD *)(a2 + 24) = v9;
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LOBYTE(v28) = 1;
    LODWORD(v25) = 8;
    NtfsCreateAttributeWithValue(
      (int)a1,
      *(_QWORD *)(a2 + 168),
      176,
      (PCUNICODE_STRING)(a2 + 248),
      (__int64)&NtfsLarge0,
      v25,
      0,
      0LL,
      v28,
      v36);
  }
  v11 = *(void **)(((__int64)(*((unsigned __int16 *)a3 + 164) - 1) << 6) + a3[12]);
  if ( v11 )
  {
    CcUnpinData(v11);
    *(_QWORD *)(((__int64)(*((unsigned __int16 *)a3 + 164) - 1) << 6) + a3[12]) = 0LL;
  }
  memmove((void *)(a3[12] + 128LL), (const void *)(a3[12] + 64LL), (__int64)(*((unsigned __int16 *)a3 + 164) - 2) << 6);
  v33 = (_QWORD *)(a3[12] + 64LL);
  *v33 = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = GetIndexBuffer((_DWORD)a1);
  v12 = (unsigned int *)v33[2];
  v13 = (unsigned int)*PoolWithTag;
  v14 = PoolWithTag[1] - v13;
  memmove((char *)v12 + *v12, (char *)PoolWithTag + v13, v14);
  v33[3] = (char *)v12 + *(v33 - 5) + *v12 - *PoolWithTag - *(v33 - 6);
  v33[4] = *(_QWORD *)(IndexBuffer + 16);
  v12[1] += v14;
  *((_BYTE *)v12 + 12) = *((_BYTE *)PoolWithTag + 12);
  v15 = IndexBuffer;
  v16 = NtfsWriteLog(
          (_DWORD)a1,
          a2,
          *v33,
          8,
          IndexBuffer,
          v12[1] + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 677),
          0,
          0,
          *(_DWORD *)(a2 + 672));
  v33[5] = v16;
  *(_QWORD *)(IndexBuffer + 8) = v16;
  if ( v30 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1318161LL);
    v19 = *(_DWORD *)(a2 + 184);
    if ( (v19 & 0x20000) != 0 )
    {
      v20 = *(_QWORD *)(a2 + 448);
      if ( v20 >= v30 )
      {
        if ( *(_QWORD *)(a2 + 40) > v30 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v19 & 0x200) != 0 && v20 != v30 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318161LL);
            *(_QWORD *)(a2 + 448) = v30;
          }
          else
          {
            v21 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v21 < v20 )
            {
              if ( (v19 & 0x200) != 0 && v20 != v21 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318161LL);
              *(_QWORD *)(a2 + 448) = v21;
            }
          }
        }
        v15 = IndexBuffer;
      }
      else
      {
        if ( (v19 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318161LL);
        *(_QWORD *)(a2 + 448) = v30;
      }
    }
    *(_QWORD *)(a2 + 40) = v30;
    LOBYTE(v18) = 1;
    NtfsWriteFileSizes((_DWORD)a1, a2, 0, v18, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v37[0]) = 0;
  else
    LODWORD(v37[0]) = *(_DWORD *)(a2 + 656);
  HIDWORD(v37[0]) = *(_DWORD *)(a2 + 664);
  LODWORD(v37[1]) = *(_DWORD *)(a2 + 672);
  BYTE4(v37[1]) = *(_BYTE *)(a2 + 676);
  v37[2] = 0x2800000010LL;
  LODWORD(v37[3]) = 40;
  BYTE4(v37[3]) |= 1u;
  LOWORD(v37[5]) = 24;
  WORD2(v37[5]) = 3;
  v37[6] = *(_QWORD *)(v15 + 16);
  NtfsCleanupAttributeContext(v17, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v29) = 1;
  LODWORD(v26) = 56;
  NtfsCreateAttributeWithValue(
    (int)a1,
    *(_QWORD *)(a2 + 168),
    144,
    (PCUNICODE_STRING)(a2 + 248),
    (__int64)v37,
    v26,
    v31,
    0LL,
    v29,
    a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(v33 - 5) = *(v33 - 6) + *(unsigned int *)*(v33 - 6);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v22, v35);
  return NtfsCleanupAttributeContext(v23, v36);
}
