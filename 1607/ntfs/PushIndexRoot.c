/*
 * XREFs of PushIndexRoot @ 0x1C010F670
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C01A8454 (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C00A0508 (NtfsAllocateAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00B3CBC (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C0110B68 (GetIndexBuffer.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v6; // r14d
  _DWORD *PoolWithTag; // r13
  signed __int64 v8; // r9
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  unsigned int v11; // ecx
  void *v12; // rcx
  int *v13; // r12
  unsigned int *v14; // r14
  __int64 v15; // r9
  unsigned int v16; // r15d
  __int64 v17; // r10
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rcx
  int v20; // edx
  signed __int64 v21; // rcx
  signed __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  SIZE_T v25; // [rsp+28h] [rbp-1C0h]
  SIZE_T v26; // [rsp+28h] [rbp-1C0h]
  size_t v27; // [rsp+40h] [rbp-1A8h]
  signed __int64 v28; // [rsp+70h] [rbp-178h]
  __int16 v29; // [rsp+78h] [rbp-170h]
  LARGE_INTEGER *IndexBuffer; // [rsp+80h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+90h] [rbp-158h] BYREF
  __int64 v32[12]; // [rsp+B0h] [rbp-138h] BYREF
  PVOID v33[12]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v34[7]; // [rsp+170h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v34, 0, sizeof(v34));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v32, 0, 0x58uLL);
  memset(v33, 0, 0x58uLL);
  v6 = *(_DWORD *)(*((_QWORD *)a3[12] + 2) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v29 = *((_WORD *)*a3 + 6);
  memmove(PoolWithTag, *((const void **)a3[12] + 2), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, a3);
  LODWORD(v27) = 0;
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         0xA0u,
         (const UNICODE_STRING *)(a2 + 248),
         0LL,
         0,
         0LL,
         v27,
         (__int64)v32) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v32[0], v8);
  }
  else
  {
    v9 = *(unsigned int *)(a2 + 672);
    v28 = v9;
    v10 = *(_QWORD *)(a2 + 176);
    v11 = *(_DWORD *)(v10 + 348);
    if ( (unsigned int)v9 < v11 )
    {
      v9 = v11;
      v28 = *(unsigned int *)(v10 + 348);
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v9, 0LL);
    *(_QWORD *)(a2 + 24) = v9;
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LODWORD(v25) = 8;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 168),
      0xB0u,
      (UNICODE_STRING *)(a2 + 248),
      (char *)&NtfsLarge0,
      v25,
      0,
      0LL,
      1,
      v33);
  }
  v12 = *(void **)&a3[12][16 * (__int64)(*((unsigned __int16 *)a3 + 164) - 1)];
  if ( v12 )
  {
    CcUnpinData(v12);
    *(_QWORD *)&a3[12][16 * (__int64)(*((unsigned __int16 *)a3 + 164) - 1)] = 0LL;
  }
  memmove(a3[12] + 32, a3[12] + 16, (__int64)(*((unsigned __int16 *)a3 + 164) - 2) << 6);
  v13 = a3[12];
  *((_QWORD *)v13 + 8) = 0LL;
  a3[13] += 16;
  a3[38] += 16;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1);
  v14 = (unsigned int *)*((_QWORD *)v13 + 10);
  v15 = (unsigned int)*PoolWithTag;
  v16 = PoolWithTag[1] - v15;
  v17 = *v14;
  if ( (unsigned int)v17 + v16 > v14[2] )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1318185, v15, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x200141D29LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318185LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318185LL);
  }
  memmove((char *)v14 + v17, (char *)PoolWithTag + v15, v16);
  *((_QWORD *)v13 + 11) = (char *)v14 + *((_QWORD *)v13 + 3) + *v14 - *PoolWithTag - *((_QWORD *)v13 + 2);
  *((LARGE_INTEGER *)v13 + 12) = IndexBuffer[2];
  v14[1] += v16;
  *((_BYTE *)v14 + 12) = *((_BYTE *)PoolWithTag + 12);
  v18 = NtfsWriteLog(
          a1,
          a2,
          *((void **)v13 + 8),
          8,
          (__int64 *)IndexBuffer,
          v14[1] + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 677),
          0,
          0,
          *(_DWORD *)(a2 + 672));
  *((LARGE_INTEGER *)v13 + 13) = v18;
  IndexBuffer[1] = v18;
  if ( v28 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1318230LL);
    v20 = *(_DWORD *)(a2 + 184);
    if ( (v20 & 0x20000) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 448);
      if ( v21 >= v28 )
      {
        if ( *(_QWORD *)(a2 + 40) > v28 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v28 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v20 & 0x200) != 0 && v21 != v28 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318230LL);
            *(_QWORD *)(a2 + 448) = v28;
          }
          else
          {
            v22 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 < v21 )
            {
              if ( (v20 & 0x200) != 0 && v21 != v22 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318230LL);
              *(_QWORD *)(a2 + 448) = v22;
            }
          }
        }
      }
      else
      {
        if ( (v20 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318230LL);
        *(_QWORD *)(a2 + 448) = v28;
      }
    }
    *(_QWORD *)(a2 + 40) = v28;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v34[0]) = 0;
  else
    LODWORD(v34[0]) = *(_DWORD *)(a2 + 656);
  HIDWORD(v34[0]) = *(_DWORD *)(a2 + 664);
  LODWORD(v34[1]) = *(_DWORD *)(a2 + 672);
  BYTE4(v34[1]) = *(_BYTE *)(a2 + 676);
  v34[2] = 0x2800000010LL;
  LODWORD(v34[3]) = 40;
  BYTE4(v34[3]) |= 1u;
  LOWORD(v34[5]) = 24;
  WORD2(v34[5]) = 3;
  v34[6] = IndexBuffer[2].QuadPart;
  NtfsCleanupAttributeContext(v19.QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  LODWORD(v26) = 56;
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 168),
    0x90u,
    (UNICODE_STRING *)(a2 + 248),
    (char *)v34,
    v26,
    v29,
    0LL,
    1,
    (PVOID *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *((_QWORD *)v13 + 3) = *((_QWORD *)v13 + 2) + **((unsigned int **)v13 + 2);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v32);
  NtfsCleanupAttributeContext(v24, v33);
}
