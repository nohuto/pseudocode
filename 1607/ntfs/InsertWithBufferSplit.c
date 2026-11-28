/*
 * XREFs of InsertWithBufferSplit @ 0x1C010FD90
 * Callers:
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00B3CBC (FindMoveableIndexRoot.c)
 *     InsertSimpleAllocation @ 0x1C00E07D8 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C0110B68 (GetIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r15
  char v9; // bl
  __int64 IndexBuffer; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  __int64 v13; // r10
  unsigned __int16 v14; // dx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r9
  _WORD *PoolWithTag; // rbx
  __int16 v19; // ax
  int v20; // edx
  signed __int64 v21; // rcx
  bool v22; // zf
  signed __int64 v23; // rbx
  unsigned __int16 v24; // r8
  LARGE_INTEGER *v25; // r12
  unsigned int v26; // edx
  PVOID *v27; // r9
  __int16 MoveableIndexRoot; // bx
  __int64 v29; // rdx
  __int64 v30; // r10
  __int64 v31; // r8
  void **v32; // r12
  LARGE_INTEGER *v33; // r15
  __int64 v34; // rdx
  char v35; // cl
  __int64 v36; // r8
  __int64 v37; // r14
  __int64 *v38; // r13
  unsigned __int16 *Src; // [rsp+70h] [rbp-118h]
  signed __int64 v41; // [rsp+78h] [rbp-110h]
  void **v42; // [rsp+80h] [rbp-108h]
  __int64 v43; // [rsp+80h] [rbp-108h]
  char *v44; // [rsp+88h] [rbp-100h]
  unsigned __int16 *v45; // [rsp+90h] [rbp-F8h]
  unsigned int v46; // [rsp+90h] [rbp-F8h]
  char *v47; // [rsp+98h] [rbp-F0h]
  _WORD *v48; // [rsp+A0h] [rbp-E8h]
  __int64 *v49; // [rsp+A8h] [rbp-E0h]
  __int64 v51; // [rsp+C0h] [rbp-C8h]
  __int64 *v52; // [rsp+C0h] [rbp-C8h]
  unsigned __int16 *v53; // [rsp+C8h] [rbp-C0h]
  unsigned int *v54; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v55; // [rsp+D8h] [rbp-B0h]
  __int64 v56; // [rsp+E0h] [rbp-A8h]
  LARGE_INTEGER *v57; // [rsp+E0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v59; // [rsp+130h] [rbp-58h] BYREF
  __int64 v60; // [rsp+138h] [rbp-50h]
  __int64 v61; // [rsp+140h] [rbp-48h]

  v45 = 0LL;
  v56 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v8 = *(_QWORD *)(a4 + 304);
  v42 = (void **)v8;
  v51 = *(_QWORD *)(v8 + 8);
  v44 = (char *)(v51 + 24);
  v55 = *(_QWORD *)(v8 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v51 + 16) << *(_BYTE *)(a2 + 677)),
    *(_DWORD *)(a2 + 672),
    (PVOID *)v8);
  if ( !*(_QWORD *)(a4 + 40) || (v9 = 1, *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL)) )
    v9 = 0;
  IndexBuffer = GetIndexBuffer(a1);
  if ( v9 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v11 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v11 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v54 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)&v44[*(unsigned int *)v44];
  Src = (unsigned __int16 *)v12;
  if ( v12 < (unsigned __int64)v44 || (v13 = *(unsigned int *)(v51 + 32), v12 + 16 > (unsigned __int64)&v44[v13]) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318667,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141F0BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318667LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318667LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, (__int64)v42, 0LL, v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318679LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318679LL);
  }
  if ( (*(_BYTE *)(v12 + 12) & 2) != 0 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318688,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17900141F20LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318688LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318688LL);
  }
  while ( (unsigned int)Src + v14 - (_DWORD)v44 < (unsigned int)v13 >> 1 )
  {
    v45 = Src;
    v15 = (unsigned __int64)Src + v14;
    Src = (unsigned __int16 *)v15;
    if ( v15 < (unsigned __int64)v44 || v15 + 16 > (unsigned __int64)&v44[v13] )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318701,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141F2DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318701LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318701LL);
    }
    v14 = *(_WORD *)(v15 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, (__int64)v42, 0LL, v15);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318713LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318713LL);
    }
    if ( (*(_BYTE *)(v15 + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318730,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17A00141F4ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318730LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318730LL);
    }
  }
  if ( (*((_BYTE *)Src + Src[4] + 12) & 2) != 0 )
  {
    if ( !v45 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318753,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17500141F61LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318753LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318753LL);
    }
    Src = v45;
  }
  v53 = Src + 4;
  v16 = Src[4];
  v17 = (__int64)Src + v16;
  v47 = (char *)Src + v16;
  if ( (char *)Src + v16 < v44 || v17 + 16 > v51 + 24 + (unsigned __int64)*(unsigned int *)(v51 + 32) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318765,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141F6DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318765LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318765LL);
  }
  if ( !*(_WORD *)(v17 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, (__int64)v42, 0LL, v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1318777LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318777LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4946744Eu);
  v48 = PoolWithTag;
  memmove(PoolWithTag, Src, Src[4]);
  v19 = PoolWithTag[6];
  if ( (v19 & 1) == 0 )
  {
    PoolWithTag[6] = v19 | 1;
    PoolWithTag[4] += 8;
  }
  v46 = v51 + 24 + *(_DWORD *)(v51 + 28) - (_DWORD)v47;
  memmove((char *)v54 + *v54, v47, v46);
  *(_DWORD *)(IndexBuffer + 28) += v46;
  *(_BYTE *)(IndexBuffer + 36) = *(_BYTE *)(v51 + 36);
  v49 = (__int64 *)(IndexBuffer + 16);
  *(LARGE_INTEGER *)(IndexBuffer + 8) = NtfsWriteLog(
                                          a1,
                                          a2,
                                          Bcb[0],
                                          8,
                                          (__int64 *)IndexBuffer,
                                          *(_DWORD *)(IndexBuffer + 28) + 24,
                                          0,
                                          0LL,
                                          0,
                                          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 677),
                                          0,
                                          0,
                                          *(_DWORD *)(a2 + 672));
  if ( v41 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1318842LL);
    v20 = *(_DWORD *)(a2 + 184);
    if ( (v20 & 0x20000) == 0 )
      goto LABEL_69;
    v21 = *(_QWORD *)(a2 + 448);
    if ( v21 >= v41 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v41 )
      {
LABEL_69:
        *(_QWORD *)(a2 + 40) = v41;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_70;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v23 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v23 < v21 )
        {
          if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318842LL);
          *(_QWORD *)(a2 + 448) = v23;
        }
        goto LABEL_69;
      }
      if ( (v20 & 0x200) == 0 )
      {
LABEL_68:
        *(_QWORD *)(a2 + 448) = v41;
        goto LABEL_69;
      }
      v22 = v21 == v41;
    }
    else
    {
      v22 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v22 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1318842LL);
    goto LABEL_68;
  }
LABEL_70:
  v59 = 0LL;
  v60 = 0x200000010LL;
  v24 = 16;
  if ( (Src[6] & 1) != 0 )
  {
    v24 = 24;
    LOWORD(v60) = 24;
    WORD2(v60) = 3;
    v61 = *(_QWORD *)((char *)Src + *v53 - 8);
  }
  v25 = (LARGE_INTEGER *)v51;
  v52 = (__int64 *)(v51 + 16);
  v25[1] = NtfsWriteLog(
             a1,
             a2,
             *v42,
             16,
             &v59,
             v24,
             16,
             (__int64 *)Src,
             v46 + *v53,
             *v52 << *(_BYTE *)(a2 + 677),
             0,
             (unsigned __int16)Src - (unsigned __int16)v25,
             *(_DWORD *)(a2 + 672));
  v26 = (unsigned __int16)v60;
  *((_DWORD *)v44 + 1) = (unsigned __int16)v60 + (_DWORD)Src - (_DWORD)v44;
  memmove(Src, &v59, v26);
  if ( v55 >= (unsigned __int64)v47 )
  {
    Bcb[3] = (char *)v54 + *v54 - (_QWORD)v47 + v55;
    v27 = Bcb;
  }
  else
  {
    v27 = v42;
  }
  InsertSimpleAllocation(a1, a2, a3, v27, a5);
  *(_QWORD *)((char *)v48 + (unsigned __int16)v48[4] - 8) = *v52;
  v43 = (__int64)(v42 - 8);
  if ( v43 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v30 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v31 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v29 = *(_QWORD *)(a2 + 168);
      v30 = *(_QWORD *)(v29 + 88);
      v31 = *(unsigned int *)(v29 + 8);
    }
    v32 = (void **)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v30 + 48),
      (LARGE_INTEGER)(v31 << *(_BYTE *)(v30 + 484)),
      *(_DWORD *)(v30 + 352),
      (PVOID *)(a4 + 16));
    v33 = *(LARGE_INTEGER **)(a4 + 8);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v35 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v36 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v34 = *(_QWORD *)(a2 + 168);
      v35 = *(_BYTE *)(*(_QWORD *)(v34 + 88) + 484LL);
      v36 = *(unsigned int *)(v34 + 8);
    }
    v37 = v43 + 24;
    v38 = v49;
    v33[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v56 + 48),
               *v32,
               17,
               v49,
               8,
               17,
               v52,
               8,
               v36 << v35,
               MoveableIndexRoot - (unsigned __int16)v33,
               *(_WORD *)(v43 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v56 + 352));
  }
  else
  {
    v57 = *(LARGE_INTEGER **)(v43 + 8);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v57[2].QuadPart << *(_BYTE *)(a2 + 677)),
      *(_DWORD *)(a2 + 672),
      (PVOID *)v43);
    v37 = v43 + 24;
    v38 = (__int64 *)(IndexBuffer + 16);
    v57[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v43,
               18,
               v49,
               8,
               18,
               v52,
               8,
               v57[2].QuadPart << *(_BYTE *)(a2 + 677),
               0,
               *(_WORD *)(v43 + 24) - (unsigned __int16)v57,
               *(_DWORD *)(a2 + 672));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v37 + 8LL) + *(_QWORD *)v37 - 8LL) = *v38;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v48;
}
