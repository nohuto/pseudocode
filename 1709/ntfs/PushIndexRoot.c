/*
 * XREFs of PushIndexRoot @ 0x1C00E6F1C
 * Callers:
 *     NtfsPushIndexRoot @ 0x1C00A7988 (NtfsPushIndexRoot.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00EFBC0 (AddToIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     GetIndexBuffer @ 0x1C00EA1DC (GetIndexBuffer.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // r13
  int v8; // r9d
  __int64 v9; // rbx
  __int64 v10; // rax
  void *v11; // rcx
  unsigned int *v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  signed __int64 v19; // rcx
  signed __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // [rsp+30h] [rbp-1C8h]
  int v25; // [rsp+30h] [rbp-1C8h]
  int v26; // [rsp+40h] [rbp-1B8h]
  int v27; // [rsp+40h] [rbp-1B8h]
  int v28; // [rsp+50h] [rbp-1A8h]
  int v29; // [rsp+50h] [rbp-1A8h]
  __int64 v30; // [rsp+58h] [rbp-1A0h]
  __int64 v31; // [rsp+58h] [rbp-1A0h]
  __int64 v32; // [rsp+70h] [rbp-188h]
  __int16 v33; // [rsp+78h] [rbp-180h]
  __int64 IndexBuffer; // [rsp+80h] [rbp-178h]
  _QWORD *v35; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v37[12]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v38[96]; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v39[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v39, 0, sizeof(v39));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v37, 0, 0x58uLL);
  memset(v38, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v33 = *(_WORD *)(*a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(a3[12] + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 680));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7LL, a3);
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
         (__int64)v37) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v37[0], v8);
  }
  else
  {
    v9 = *(unsigned int *)(a2 + 680);
    v32 = v9;
    v10 = *(_QWORD *)(a2 + 176);
    if ( (unsigned int)v9 < *(_DWORD *)(v10 + 348) )
    {
      v9 = *(unsigned int *)(v10 + 348);
      v32 = v9;
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1, v9, 0LL);
    *(_QWORD *)(a2 + 24) = v9;
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LOBYTE(v26) = 1;
    LOWORD(v24) = 0;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 168),
      176LL,
      a2 + 248,
      &NtfsLarge0,
      8,
      v24,
      0LL,
      v26,
      v38,
      v28,
      v30);
  }
  v11 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
  if ( v11 )
  {
    CcUnpinData(v11);
    *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = 0LL;
  }
  memmove(
    (void *)(a3[12] + 128LL),
    (const void *)(a3[12] + 64LL),
    ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
  v35 = (_QWORD *)(a3[12] + 64LL);
  *v35 = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v12 = (unsigned int *)v35[2];
  v13 = (unsigned int)*PoolWithTag;
  v14 = PoolWithTag[1] - v13;
  memmove((char *)v12 + *v12, (char *)PoolWithTag + v13, v14);
  v35[3] = (char *)v12 + *(v35 - 5) + *v12 - *PoolWithTag - *(v35 - 6);
  v35[4] = *(_QWORD *)(IndexBuffer + 16);
  v12[1] += v14;
  *((_BYTE *)v12 + 12) = *((_BYTE *)PoolWithTag + 12);
  v15 = IndexBuffer;
  v16 = NtfsWriteLog(
          a1,
          a2,
          *v35,
          8,
          IndexBuffer,
          v12[1] + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 685),
          0,
          0,
          *(_DWORD *)(a2 + 680));
  v35[5] = v16;
  *(_QWORD *)(IndexBuffer + 8) = v16;
  if ( v32 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318161LL);
    v18 = *(_DWORD *)(a2 + 184);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *(_QWORD *)(a2 + 448);
      if ( v19 >= v32 )
      {
        if ( *(_QWORD *)(a2 + 40) > v32 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v18 & 0x200) != 0 && v19 != v32 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318161LL);
            *(_QWORD *)(a2 + 448) = v32;
          }
          else
          {
            v20 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v20 < v19 )
            {
              if ( (v18 & 0x200) != 0 && v19 != v20 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318161LL);
              *(_QWORD *)(a2 + 448) = v20;
            }
          }
        }
        v15 = IndexBuffer;
      }
      else
      {
        if ( (v18 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318161LL);
        *(_QWORD *)(a2 + 448) = v32;
      }
    }
    *(_QWORD *)(a2 + 40) = v32;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v39[0]) = 0;
  else
    LODWORD(v39[0]) = *(_DWORD *)(a2 + 664);
  HIDWORD(v39[0]) = *(_DWORD *)(a2 + 672);
  LODWORD(v39[1]) = *(_DWORD *)(a2 + 680);
  BYTE4(v39[1]) = *(_BYTE *)(a2 + 684);
  v39[2] = 0x2800000010LL;
  LODWORD(v39[3]) = 40;
  BYTE4(v39[3]) |= 1u;
  LOWORD(v39[5]) = 24;
  WORD2(v39[5]) = 3;
  v39[6] = *(_QWORD *)(v15 + 16);
  NtfsCleanupAttributeContext(v17, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v27) = 1;
  LOWORD(v25) = v33;
  NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 144LL, a2 + 248, v39, 56, v25, 0LL, v27, a3, v29, v31);
  FindMoveableIndexRoot(a1, a2, a3);
  *(v35 - 5) = *(v35 - 6) + *(unsigned int *)*(v35 - 6);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v21, v37);
  return NtfsCleanupAttributeContext(v22, v38);
}
