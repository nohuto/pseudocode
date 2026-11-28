/*
 * XREFs of PushIndexRoot @ 0x1C00F820C
 * Callers:
 *     AddToIndex @ 0x1C00BA86C (AddToIndex.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1C01AC67C (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     FindMoveableIndexRoot @ 0x1C00CD7EC (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C00F928C (GetIndexBuffer.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, int **a3)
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
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  size_t v19; // [rsp+28h] [rbp-1D0h]
  size_t v20; // [rsp+28h] [rbp-1D0h]
  __int16 v21; // [rsp+70h] [rbp-188h]
  signed __int64 v22; // [rsp+78h] [rbp-180h]
  __int64 v23; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER *IndexBuffer; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v26[12]; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v27[12]; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v28[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v28, 0, sizeof(v28));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v26, 0, 0x58uLL);
  memset(v27, 0, 0x58uLL);
  v6 = *(_DWORD *)(*((_QWORD *)a3[12] + 2) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v21 = *((_WORD *)*a3 + 6);
  memmove(PoolWithTag, *((const void **)a3[12] + 2), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, a3);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         160,
         (PCUNICODE_STRING)(a2 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v26) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v26[0], v8);
  }
  else
  {
    v9 = *(unsigned int *)(a2 + 672);
    v22 = v9;
    v10 = *(_QWORD *)(a2 + 176);
    if ( (unsigned int)v9 < *(_DWORD *)(v10 + 340) )
    {
      v9 = *(unsigned int *)(v10 + 340);
      v22 = v9;
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v9, 0LL);
    *(_QWORD *)(a2 + 24) = v9;
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LODWORD(v19) = 8;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 168),
      176,
      (UNICODE_STRING *)(a2 + 248),
      (char *)&NtfsLarge0,
      v19,
      0,
      0LL,
      1,
      v27);
  }
  v11 = *(void **)&a3[12][16 * (unsigned __int64)*((unsigned __int16 *)a3 + 164) - 16];
  if ( v11 )
  {
    CcUnpinData(v11);
    *(_QWORD *)&a3[12][16 * (unsigned __int64)*((unsigned __int16 *)a3 + 164) - 16] = 0LL;
  }
  memmove(a3[12] + 32, a3[12] + 16, (__int64)(*((unsigned __int16 *)a3 + 164) - 2) << 6);
  v23 = (__int64)(a3[12] + 16);
  *(_QWORD *)v23 = 0LL;
  a3[13] += 16;
  a3[38] += 16;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1);
  v12 = *(unsigned int **)(v23 + 16);
  v13 = (unsigned int)*PoolWithTag;
  v14 = PoolWithTag[1] - v13;
  memmove((char *)v12 + *v12, (char *)PoolWithTag + v13, v14);
  *(_QWORD *)(v23 + 24) = (char *)v12 + *(_QWORD *)(v23 - 40) + *v12 - *PoolWithTag - *(_QWORD *)(v23 - 48);
  *(LARGE_INTEGER *)(v23 + 32) = IndexBuffer[2];
  v12[1] += v14;
  *((_BYTE *)v12 + 12) = *((_BYTE *)PoolWithTag + 12);
  v15 = NtfsWriteLog(
          a1,
          a2,
          *(void **)v23,
          8,
          (__int64 *)IndexBuffer,
          v12[1] + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 677),
          0,
          0,
          *(_DWORD *)(a2 + 672));
  *(LARGE_INTEGER *)(v23 + 40) = v15;
  IndexBuffer[1] = v15;
  if ( v22 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 1318163);
    *(_QWORD *)(a2 + 40) = v22;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v28[0]) = 0;
  else
    LODWORD(v28[0]) = *(_DWORD *)(a2 + 656);
  HIDWORD(v28[0]) = *(_DWORD *)(a2 + 664);
  LODWORD(v28[1]) = *(_DWORD *)(a2 + 672);
  BYTE4(v28[1]) = *(_BYTE *)(a2 + 676);
  v28[2] = 0x2800000010LL;
  LODWORD(v28[3]) = 40;
  BYTE4(v28[3]) |= 1u;
  LOWORD(v28[5]) = 24;
  WORD2(v28[5]) = 3;
  v28[6] = IndexBuffer[2].QuadPart;
  NtfsCleanupAttributeContext(v16.QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  LODWORD(v20) = 56;
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 168),
    144,
    (UNICODE_STRING *)(a2 + 248),
    (char *)v28,
    v20,
    v21,
    0LL,
    1,
    (__int64 *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v23 - 40) = *(_QWORD *)(v23 - 48) + **(unsigned int **)(v23 - 48);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v17, v26);
  NtfsCleanupAttributeContext(v18, v27);
}
