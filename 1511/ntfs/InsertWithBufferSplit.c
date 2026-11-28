/*
 * XREFs of InsertWithBufferSplit @ 0x1C00F87A4
 * Callers:
 *     AddToIndex @ 0x1C00BA86C (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     InsertSimpleAllocation @ 0x1C00BA3E0 (InsertSimpleAllocation.c)
 *     FindMoveableIndexRoot @ 0x1C00CD7EC (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C00F928C (GetIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r12
  unsigned int *v9; // r13
  char v10; // bl
  __int64 IndexBuffer; // r14
  unsigned __int64 v12; // r14
  __int64 v13; // r10
  unsigned __int16 v14; // dx
  __int64 v15; // r9
  __int64 v16; // r8
  _WORD *PoolWithTag; // rbx
  __int16 v18; // ax
  unsigned __int16 v19; // r8
  LARGE_INTEGER *v20; // rbx
  unsigned int v21; // edx
  PVOID *v22; // r9
  __int64 v23; // r12
  LARGE_INTEGER *v24; // r15
  __int16 MoveableIndexRoot; // bx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  LARGE_INTEGER *v29; // r13
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // r8
  __int64 v33; // rcx
  void *Src; // [rsp+70h] [rbp-118h]
  unsigned __int16 *Srca; // [rsp+70h] [rbp-118h]
  _DWORD *v37; // [rsp+80h] [rbp-108h]
  void **v38; // [rsp+80h] [rbp-108h]
  unsigned int *v39; // [rsp+88h] [rbp-100h]
  _WORD *v40; // [rsp+90h] [rbp-F8h]
  unsigned int v41; // [rsp+98h] [rbp-F0h]
  LARGE_INTEGER *v42; // [rsp+A0h] [rbp-E8h]
  void *v44; // [rsp+B0h] [rbp-D8h]
  __int64 v45; // [rsp+B8h] [rbp-D0h]
  __int64 *v46; // [rsp+B8h] [rbp-D0h]
  unsigned __int64 v47; // [rsp+C8h] [rbp-C0h]
  __int64 v48; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER *v49; // [rsp+D8h] [rbp-B0h]
  __int64 v50; // [rsp+E0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v52; // [rsp+130h] [rbp-58h] BYREF
  __int64 v53; // [rsp+138h] [rbp-50h]
  __int64 v54; // [rsp+140h] [rbp-48h]

  Src = 0LL;
  v48 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v8 = *(_QWORD *)(a4 + 304);
  v45 = *(_QWORD *)(v8 + 8);
  v9 = (unsigned int *)(v45 + 24);
  v47 = *(_QWORD *)(v8 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v45 + 16) << *(_BYTE *)(a2 + 677)),
    *(_DWORD *)(a2 + 672),
    (PVOID *)v8);
  if ( !*(_QWORD *)(a4 + 40) || (v10 = 1, *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1);
  v42 = (LARGE_INTEGER *)IndexBuffer;
  if ( v10 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v33 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v33 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v33, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v39 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)v9 + *v9;
  if ( v12 < (unsigned __int64)v9 || (v13 = *(unsigned int *)(v45 + 32), v12 + 16 > (unsigned __int64)v9 + v13) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318600,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141EC8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318600);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318600LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, v8, 0LL, v12);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318612);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318612LL);
  }
  while ( (unsigned int)v12 + v14 - (_DWORD)v9 < (unsigned int)v13 >> 1 )
  {
    Src = (void *)v12;
    v12 += v14;
    if ( v12 < (unsigned __int64)v9 || v12 + 16 > (unsigned __int64)v9 + v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318625,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141EE1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318625);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318625LL);
    }
    v14 = *(_WORD *)(v12 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, v8, 0LL, v12);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318637);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318637LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = (unsigned __int64)Src;
  Srca = (unsigned __int16 *)(v12 + 8);
  v15 = *(unsigned __int16 *)(v12 + 8);
  v16 = v15 + v12;
  v44 = (void *)(v15 + v12);
  if ( v15 + v12 < (unsigned __int64)v9 || v16 + 16 > v45 + 24 + (unsigned __int64)*(unsigned int *)(v45 + 32) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318657,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141F01LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318657);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318657LL);
  }
  if ( !*(_WORD *)(v16 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, v8, 0LL, v16);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318669);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318669LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15 + 8, 0x4946744Eu);
  v40 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v12, *Srca);
  v18 = PoolWithTag[6];
  if ( (v18 & 1) == 0 )
  {
    PoolWithTag[6] = v18 | 1;
    PoolWithTag[4] += 8;
  }
  v37 = (_DWORD *)(v45 + 28);
  v41 = v45 + 24 + *(_DWORD *)(v45 + 28) - (_DWORD)v44;
  memmove((char *)v39 + *v39, v44, v41);
  v39[1] += v41;
  *((_BYTE *)v39 + 12) = *(_BYTE *)(v45 + 36);
  v42[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64 *)v42,
             v39[1] + 24,
             0,
             0LL,
             0,
             v42[2].QuadPart << *(_BYTE *)(a2 + 677),
             0,
             0,
             *(_DWORD *)(a2 + 672));
  if ( v50 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 1318734);
      LODWORD(v9) = v45 + 24;
    }
    *(_QWORD *)(a2 + 40) = v50;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  v52 = 0LL;
  v53 = 0x200000010LL;
  v19 = 16;
  if ( (*(_BYTE *)(v12 + 12) & 1) != 0 )
  {
    v19 = 24;
    LOWORD(v53) = 24;
    WORD2(v53) = 3;
    v54 = *(_QWORD *)(*Srca + v12 - 8);
  }
  v20 = (LARGE_INTEGER *)v45;
  v46 = (__int64 *)(v45 + 16);
  v20[1] = NtfsWriteLog(
             a1,
             a2,
             *(void **)v8,
             16,
             &v52,
             v19,
             16,
             (__int64 *)v12,
             v41 + *Srca,
             *v46 << *(_BYTE *)(a2 + 677),
             0,
             (unsigned __int16)v12 - (unsigned __int16)v20,
             *(_DWORD *)(a2 + 672));
  v21 = (unsigned __int16)v53;
  *v37 = (unsigned __int16)v53 + v12 - (_DWORD)v9;
  memmove((void *)v12, &v52, v21);
  if ( v47 < (unsigned __int64)v44 )
  {
    v22 = (PVOID *)v8;
  }
  else
  {
    Bcb[3] = (char *)v39 + *v39 - (_QWORD)v44 + v47;
    v22 = Bcb;
  }
  InsertSimpleAllocation(a1, a2, a3, (__int64)v22, a5);
  *(LARGE_INTEGER *)((char *)v40 + (unsigned __int16)v40[4] - 8) = v20[2];
  v23 = v8 - 64;
  if ( v23 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v28 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v26 = *(_QWORD *)(a2 + 168);
      v27 = *(_QWORD *)(v26 + 88);
      v28 = *(unsigned int *)(v26 + 8);
    }
    v38 = (void **)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v27 + 48),
      (LARGE_INTEGER)(v28 << *(_BYTE *)(v27 + 476)),
      *(_DWORD *)(v27 + 344),
      (PVOID *)(a4 + 16));
    v29 = *(LARGE_INTEGER **)(a4 + 8);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v31 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v32 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v30 = *(_QWORD *)(a2 + 168);
      v31 = *(_BYTE *)(*(_QWORD *)(v30 + 88) + 476LL);
      v32 = *(unsigned int *)(v30 + 8);
    }
    v24 = v42 + 2;
    v29[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v48 + 48),
               *v38,
               17,
               (__int64 *)&v42[2],
               8,
               17,
               v46,
               8,
               v32 << v31,
               MoveableIndexRoot - (unsigned __int16)v29,
               *(_WORD *)(v23 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v48 + 344));
  }
  else
  {
    v49 = *(LARGE_INTEGER **)(v23 + 8);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v49[2].QuadPart << *(_BYTE *)(a2 + 677)),
      *(_DWORD *)(a2 + 672),
      (PVOID *)v23);
    v24 = v42 + 2;
    v49[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v23,
               18,
               (__int64 *)&v42[2],
               8,
               18,
               (__int64 *)&v20[2],
               8,
               v49[2].QuadPart << *(_BYTE *)(a2 + 677),
               0,
               *(_WORD *)(v23 + 24) - (unsigned __int16)v49,
               *(_DWORD *)(a2 + 672));
  }
  *(LARGE_INTEGER *)(*(unsigned __int16 *)(*(_QWORD *)(v23 + 24) + 8LL) + *(_QWORD *)(v23 + 24) - 8LL) = *v24;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v40;
}
