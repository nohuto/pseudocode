/*
 * XREFs of InsertWithBufferSplit @ 0x1C00A6FE4
 * Callers:
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     GetIndexBuffer @ 0x1C00A7BD4 (GetIndexBuffer.c)
 *     FindMoveableIndexRoot @ 0x1C00B5F50 (FindMoveableIndexRoot.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     InsertSimpleAllocation @ 0x1C00E0370 (InsertSimpleAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  PVOID *v8; // r15
  char v9; // bl
  __int64 IndexBuffer; // r15
  unsigned __int64 v11; // rbx
  __int64 v12; // r10
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // r9
  _WORD *PoolWithTag; // rbx
  __int16 v18; // ax
  int v19; // r9d
  unsigned __int16 v20; // r8
  char *v21; // r12
  unsigned int v22; // edx
  PVOID *v23; // r9
  PVOID *v24; // r15
  __int64 v25; // r14
  _QWORD *v26; // r13
  __int16 MoveableIndexRoot; // bx
  __int64 v28; // rdx
  __int64 v29; // r10
  __int64 v30; // r8
  _QWORD *v31; // r12
  __int64 v32; // r15
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rcx
  int v37; // edx
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rbx
  signed __int64 v42; // [rsp+70h] [rbp-118h]
  PVOID *v43; // [rsp+78h] [rbp-110h]
  __int64 v44; // [rsp+78h] [rbp-110h]
  _BYTE *Src; // [rsp+80h] [rbp-108h]
  unsigned int *v46; // [rsp+88h] [rbp-100h]
  unsigned __int64 v47; // [rsp+90h] [rbp-F8h]
  unsigned int v48; // [rsp+90h] [rbp-F8h]
  void *v49; // [rsp+98h] [rbp-F0h]
  _WORD *v50; // [rsp+A0h] [rbp-E8h]
  __int64 v51; // [rsp+A8h] [rbp-E0h]
  char *v53; // [rsp+C0h] [rbp-C8h]
  _QWORD *v54; // [rsp+C0h] [rbp-C8h]
  unsigned __int16 *v55; // [rsp+C8h] [rbp-C0h]
  unsigned int *v56; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v57; // [rsp+D8h] [rbp-B0h]
  __int64 v58; // [rsp+E0h] [rbp-A8h]
  _QWORD *v59; // [rsp+E0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+130h] [rbp-58h] BYREF
  __int64 v62; // [rsp+138h] [rbp-50h]
  __int64 v63; // [rsp+140h] [rbp-48h]

  v47 = 0LL;
  v58 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v8 = (PVOID *)a4[38];
  v43 = v8;
  v53 = (char *)v8[1];
  v46 = (unsigned int *)(v53 + 24);
  v57 = (unsigned __int64)v8[3];
  NtfsPinMappedData(a1, a2, *((_QWORD *)v53 + 2) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v8);
  if ( !a4[5] || (v9 = 1, *(_BYTE *)(a4[6] + 8LL)) )
    v9 = 0;
  IndexBuffer = GetIndexBuffer(a1);
  if ( v9 )
  {
    if ( a4[5] )
    {
      v36 = a4[6];
      if ( *(_BYTE *)(v36 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v36, a4);
        memset(a4, 0, 0x58uLL);
      }
    }
  }
  v56 = (unsigned int *)(IndexBuffer + 24);
  v11 = (unsigned __int64)v46 + *v46;
  if ( v11 < (unsigned __int64)v46 || (v12 = *((unsigned int *)v53 + 8), v11 + 16 > (unsigned __int64)v46 + v12) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318598,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141EC6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318598LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318598LL);
  }
  v13 = *(_WORD *)(v11 + 8);
  if ( !v13 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v43, 0LL, v11);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318610LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318610LL);
  }
  while ( (unsigned int)v11 + v13 - (_DWORD)v46 < (unsigned int)v12 >> 1 )
  {
    v47 = v11;
    v11 += v13;
    if ( v11 < (unsigned __int64)v46 || v11 + 16 > (unsigned __int64)v46 + v12 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318623,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141EDFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318623LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318623LL);
    }
    v13 = *(_WORD *)(v11 + 8);
    if ( !v13 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v43, 0LL, v11);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318635LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318635LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v11 + 8) + v11 + 12) & 2) != 0 )
    v11 = v47;
  Src = (_BYTE *)v11;
  v14 = (unsigned __int16 *)(v11 + 8);
  v55 = (unsigned __int16 *)(v11 + 8);
  v15 = *(unsigned __int16 *)(v11 + 8);
  v16 = v15 + v11;
  v49 = (void *)(v15 + v11);
  if ( v15 + v11 < (unsigned __int64)v46 || v16 + 16 > (unsigned __int64)&v53[*((unsigned int *)v53 + 8) + 24] )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318655,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141EFFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318655LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318655LL);
  }
  if ( !*(_WORD *)(v16 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v43, 0LL, v16);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318667LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318667LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15 + 8, 0x4946744Eu);
  v50 = PoolWithTag;
  memmove(PoolWithTag, Src, *v14);
  v18 = PoolWithTag[6];
  if ( (v18 & 1) == 0 )
  {
    PoolWithTag[6] = v18 | 1;
    PoolWithTag[4] += 8;
  }
  v48 = *((_DWORD *)v53 + 7) + (_DWORD)v53 + 24 - (_DWORD)v49;
  memmove((char *)v56 + *v56, v49, v48);
  *(_DWORD *)(IndexBuffer + 28) += v48;
  *(_BYTE *)(IndexBuffer + 36) = v53[36];
  v51 = IndexBuffer + 16;
  *(_QWORD *)(IndexBuffer + 8) = NtfsWriteLog(
                                   a1,
                                   a2,
                                   Bcb[0],
                                   8,
                                   IndexBuffer,
                                   *(_DWORD *)(IndexBuffer + 28) + 24,
                                   0,
                                   0LL,
                                   0,
                                   *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 677),
                                   0,
                                   0,
                                   *(_DWORD *)(a2 + 672));
  if ( v42 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1318732LL);
    v37 = *(_DWORD *)(a2 + 184);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_71;
    v38 = *(_QWORD *)(a2 + 448);
    if ( v38 >= v42 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v42 )
      {
LABEL_71:
        *(_QWORD *)(a2 + 40) = v42;
        LOBYTE(v19) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v19, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v40 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v40 < v38 )
        {
          if ( (v37 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318732LL);
          *(_QWORD *)(a2 + 448) = v40;
        }
        goto LABEL_71;
      }
      if ( (v37 & 0x200) == 0 )
      {
LABEL_70:
        *(_QWORD *)(a2 + 448) = v42;
        goto LABEL_71;
      }
      v39 = v38 == v42;
    }
    else
    {
      v39 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318732LL);
    goto LABEL_70;
  }
LABEL_20:
  v61 = 0LL;
  v62 = 0x200000010LL;
  v20 = 16;
  if ( (Src[12] & 1) != 0 )
  {
    v20 = 24;
    LOWORD(v62) = 24;
    WORD2(v62) = 3;
    v63 = *(_QWORD *)&Src[*v55 - 8];
  }
  v21 = v53;
  v54 = v53 + 16;
  *((_QWORD *)v21 + 1) = NtfsWriteLog(
                           a1,
                           a2,
                           (unsigned int)*v43,
                           16,
                           (__int64)&v61,
                           v20,
                           16,
                           (__int64)Src,
                           v48 + *v55,
                           *v54 << *(_BYTE *)(a2 + 677),
                           0,
                           (unsigned __int16)Src - (unsigned __int16)v21,
                           *(_DWORD *)(a2 + 672));
  v22 = (unsigned __int16)v62;
  v46[1] = (unsigned __int16)v62 + (_DWORD)Src - (_DWORD)v46;
  memmove(Src, &v61, v22);
  if ( v57 < (unsigned __int64)v49 )
  {
    v23 = v43;
  }
  else
  {
    Bcb[3] = (char *)v56 + *v56 - (_QWORD)v49 + v57;
    v23 = Bcb;
  }
  InsertSimpleAllocation(a1, a2, a3, v23, a5);
  *(_QWORD *)((char *)v50 + (unsigned __int16)v50[4] - 8) = *v54;
  v24 = v43 - 8;
  v44 = (__int64)v24;
  if ( v24 == (PVOID *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    if ( a4[6] )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v30 = *(unsigned int *)(a4[4] + 16LL);
    }
    else
    {
      v28 = *(_QWORD *)(a2 + 168);
      v29 = *(_QWORD *)(v28 + 88);
      v30 = *(unsigned int *)(v28 + 8);
    }
    v31 = a4 + 2;
    NtfsPinMappedData(a1, *(_QWORD *)(v29 + 48), v30 << *(_BYTE *)(v29 + 484), *(unsigned int *)(v29 + 352), a4 + 2);
    v32 = a4[1];
    if ( a4[6] )
    {
      v34 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v35 = *(unsigned int *)(a4[4] + 16LL);
    }
    else
    {
      v33 = *(_QWORD *)(a2 + 168);
      v34 = *(_BYTE *)(*(_QWORD *)(v33 + 88) + 484LL);
      v35 = *(unsigned int *)(v33 + 8);
    }
    v25 = v44 + 24;
    v26 = (_QWORD *)v51;
    *(_QWORD *)(v32 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v58 + 48),
                             *v31,
                             17,
                             v51,
                             8,
                             17,
                             (__int64)v54,
                             8,
                             v35 << v34,
                             MoveableIndexRoot - (unsigned __int16)v32,
                             *(_WORD *)(v44 + 24) - MoveableIndexRoot,
                             *(_DWORD *)(v58 + 352));
  }
  else
  {
    v59 = v24[1];
    NtfsPinMappedData(a1, a2, v59[2] << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v24);
    v25 = (__int64)(v24 + 3);
    v26 = (_QWORD *)v51;
    v59[1] = NtfsWriteLog(
               a1,
               a2,
               (unsigned int)*v24,
               18,
               v51,
               8,
               18,
               (__int64)v54,
               8,
               v59[2] << *(_BYTE *)(a2 + 677),
               0,
               *((_WORD *)v24 + 12) - (unsigned __int16)v59,
               *(_DWORD *)(a2 + 672));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v25 + 8LL) + *(_QWORD *)v25 - 8LL) = *v26;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v50;
}
