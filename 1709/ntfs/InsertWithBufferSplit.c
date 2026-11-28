/*
 * XREFs of InsertWithBufferSplit @ 0x1C00FD7B0
 * Callers:
 *     AddToIndex @ 0x1C00EFBC0 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     GetIndexBuffer @ 0x1C00EA1DC (GetIndexBuffer.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     InsertSimpleAllocation @ 0x1C00F9C24 (InsertSimpleAllocation.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  char v8; // bl
  _WORD *IndexBuffer; // r15
  unsigned __int16 *v10; // rbx
  __int64 v11; // r8
  unsigned __int16 v12; // dx
  unsigned __int16 *v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r9
  _WORD *PoolWithTag; // rbx
  __int16 v17; // ax
  unsigned __int16 *v18; // r13
  unsigned int v19; // ebx
  unsigned int *v20; // r12
  int v21; // r8d
  _QWORD *v22; // rbx
  unsigned __int16 v23; // r8
  _QWORD *v24; // r12
  void *v25; // rbx
  __int64 v26; // r15
  unsigned int v27; // edx
  PVOID *v28; // r9
  _QWORD *v29; // r13
  __int64 v30; // r15
  __int64 v31; // rbx
  __int64 v32; // r14
  _QWORD *v33; // r13
  void *MoveableIndexRoot; // rax
  __int16 v35; // bx
  __int64 v36; // rdx
  __int64 v37; // r10
  __int64 v38; // r8
  _QWORD *v39; // r12
  __int64 v40; // r15
  __int64 v41; // rdx
  char v42; // cl
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // edx
  signed __int64 v46; // rcx
  bool v47; // zf
  signed __int64 v48; // rbx
  __int64 v50; // [rsp+38h] [rbp-150h]
  __int64 v51; // [rsp+38h] [rbp-150h]
  signed __int64 v52; // [rsp+70h] [rbp-118h] BYREF
  __int64 v53; // [rsp+78h] [rbp-110h]
  void *Src; // [rsp+80h] [rbp-108h]
  unsigned __int16 *v55; // [rsp+88h] [rbp-100h]
  unsigned __int16 *v56; // [rsp+90h] [rbp-F8h]
  void *v57; // [rsp+98h] [rbp-F0h]
  _WORD *v58; // [rsp+A0h] [rbp-E8h]
  _QWORD *v59; // [rsp+A8h] [rbp-E0h]
  __int64 v60; // [rsp+B0h] [rbp-D8h]
  void *v61; // [rsp+B8h] [rbp-D0h]
  _QWORD *v62; // [rsp+C0h] [rbp-C8h]
  unsigned __int16 *v63; // [rsp+C8h] [rbp-C0h]
  unsigned int *v64; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-B0h]
  __int64 v66; // [rsp+E0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v68; // [rsp+130h] [rbp-58h] BYREF
  __int64 v69; // [rsp+138h] [rbp-50h]
  __int64 v70; // [rsp+140h] [rbp-48h]

  v61 = a3;
  v60 = a5;
  v56 = 0LL;
  v58 = 0LL;
  v66 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v53 = *(_QWORD *)(a4 + 304);
  v62 = *(_QWORD **)(v53 + 8);
  v55 = (unsigned __int16 *)(v62 + 3);
  v65 = *(_QWORD *)(v53 + 24);
  NtfsPinMappedData(a1, a2, (LARGE_INTEGER)(v62[2] << *(_BYTE *)(a2 + 685)), *(_DWORD *)(a2 + 680), (PVOID *)v53);
  if ( !*(_QWORD *)(a4 + 40) || (v8 = 1, *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL)) )
    v8 = 0;
  IndexBuffer = GetIndexBuffer(a1, a2, (__int64)Bcb, &v52);
  v59 = IndexBuffer;
  if ( v8 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v44 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v44 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v44, a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v64 = (unsigned int *)(IndexBuffer + 12);
  v10 = (unsigned __int16 *)((char *)v55 + *(unsigned int *)v55);
  Src = v10;
  if ( v10 < v55 || (v11 = *((unsigned int *)v55 + 2), v10 + 8 > (unsigned __int16 *)((char *)v55 + v11)) )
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318598LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318598LL);
  }
  v12 = v10[4];
  if ( !v12 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, v53, 0LL, (__int64)v10);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318610LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318610LL);
  }
  while ( (unsigned int)v10 + v12 - (_DWORD)v55 < (unsigned int)v11 >> 1 )
  {
    v56 = v10;
    v57 = v10;
    v10 = (unsigned __int16 *)((char *)v10 + v12);
    Src = v10;
    if ( v10 < v55 || v10 + 8 > (unsigned __int16 *)((char *)v55 + v11) )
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318623LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318623LL);
    }
    v12 = v10[4];
    if ( !v12 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, v53, 0LL, (__int64)v10);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318635LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318635LL);
    }
  }
  if ( (*((_BYTE *)v10 + v10[4] + 12) & 2) != 0 )
    v10 = v56;
  Src = v10;
  v13 = v10 + 4;
  v63 = v10 + 4;
  v14 = v10[4];
  v15 = (__int64)v10 + v14;
  v57 = (char *)v10 + v14;
  if ( (unsigned __int16 *)((char *)v10 + v14) < v55 || v15 + 16 > (unsigned __int64)v55 + v11 )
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318655LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318655LL);
  }
  if ( !*(_WORD *)(v15 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a4, v53, 0LL, v15);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1318667LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318667LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v14 + 8, 0x4946744Eu);
  v58 = PoolWithTag;
  memmove(PoolWithTag, Src, *v13);
  v17 = PoolWithTag[6];
  if ( (v17 & 1) == 0 )
  {
    PoolWithTag[6] = v17 | 1;
    PoolWithTag[4] += 8;
  }
  v18 = v55;
  v19 = (_DWORD)v55 + *((_DWORD *)v55 + 1) - (_DWORD)v57;
  LODWORD(v56) = v19;
  v20 = v64;
  memmove((char *)v64 + *v64, v57, v19);
  v20[1] += v19;
  *((_BYTE *)v20 + 12) = *((_BYTE *)v18 + 12);
  v21 = v20[1] + 24;
  v22 = v59;
  v59 += 2;
  v22[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64)v22,
             v21,
             0,
             0LL,
             0,
             *v59 << *(_BYTE *)(a2 + 685),
             0,
             0,
             *(_DWORD *)(a2 + 680));
  if ( v52 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318732LL);
    v45 = *(_DWORD *)(a2 + 184);
    if ( (v45 & 0x20000) == 0 )
      goto LABEL_73;
    v46 = *(_QWORD *)(a2 + 448);
    if ( v46 >= v52 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v52 )
      {
LABEL_73:
        *(_QWORD *)(a2 + 40) = v52;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v48 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v48 < v46 )
        {
          if ( (v45 & 0x200) != 0 && v46 != v48 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318732LL);
          *(_QWORD *)(a2 + 448) = v48;
        }
        goto LABEL_73;
      }
      if ( (v45 & 0x200) == 0 )
      {
LABEL_72:
        *(_QWORD *)(a2 + 448) = v52;
        goto LABEL_73;
      }
      v47 = v46 == v52;
    }
    else
    {
      v47 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v47 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318732LL);
    goto LABEL_72;
  }
LABEL_20:
  v68 = 0LL;
  v69 = 0x200000010LL;
  v23 = 16;
  if ( (*((_BYTE *)Src + 12) & 1) != 0 )
  {
    v23 = 24;
    LOWORD(v69) = 24;
    WORD2(v69) = 3;
    v70 = *(_QWORD *)((char *)Src + *v63 - 8);
  }
  v24 = v62;
  v62 += 2;
  v25 = Src;
  v26 = v53;
  v24[1] = NtfsWriteLog(
             a1,
             a2,
             *(_QWORD *)v53,
             16,
             (__int64)&v68,
             v23,
             16,
             (__int64)Src,
             (unsigned int)v56 + *v63,
             *v62 << *(_BYTE *)(a2 + 685),
             0,
             (unsigned __int16)Src - (unsigned __int16)v24,
             *(_DWORD *)(a2 + 680));
  v27 = (unsigned __int16)v69;
  *((_DWORD *)v18 + 1) = (unsigned __int16)v69 + (_DWORD)v25 - (_DWORD)v55;
  memmove(v25, &v68, v27);
  if ( v65 < (unsigned __int64)v57 )
  {
    v28 = (PVOID *)v26;
  }
  else
  {
    Bcb[3] = (char *)v64 + *v64 - (_QWORD)v57 + v65;
    v28 = Bcb;
  }
  InsertSimpleAllocation(a1, a2, v61, (__int64)v28, v60);
  v29 = v62;
  *(_QWORD *)((char *)v58 + (unsigned __int16)v58[4] - 8) = *v62;
  v30 = v53 - 64;
  v53 = v30;
  if ( v30 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = (void *)FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v35 = (__int16)MoveableIndexRoot;
    v61 = MoveableIndexRoot;
    if ( *(_QWORD *)(a4 + 48) )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v38 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v36 = *(_QWORD *)(a2 + 168);
      v37 = *(_QWORD *)(v36 + 88);
      v38 = *(unsigned int *)(v36 + 8);
    }
    v39 = (_QWORD *)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v37 + 48),
      (LARGE_INTEGER)(v38 << *(_BYTE *)(v37 + 484)),
      *(_DWORD *)(v37 + 352),
      (PVOID *)(a4 + 16));
    v40 = *(_QWORD *)(a4 + 8);
    v60 = v40;
    if ( *(_QWORD *)(a4 + 48) )
    {
      v42 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v43 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v41 = *(_QWORD *)(a2 + 168);
      v42 = *(_BYTE *)(*(_QWORD *)(v41 + 88) + 484LL);
      v43 = *(unsigned int *)(v41 + 8);
    }
    v32 = v53 + 24;
    v51 = (__int64)v29;
    v33 = v59;
    *(_QWORD *)(v40 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v66 + 48),
                             *v39,
                             17,
                             (__int64)v59,
                             8,
                             17,
                             v51,
                             8,
                             v43 << v42,
                             v35 - (unsigned __int16)v40,
                             *(_WORD *)(v53 + 24) - v35,
                             *(_DWORD *)(v66 + 352));
  }
  else
  {
    v31 = *(_QWORD *)(v30 + 8);
    v66 = v31;
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(*(_QWORD *)(v31 + 16) << *(_BYTE *)(a2 + 685)),
      *(_DWORD *)(a2 + 680),
      (PVOID *)v30);
    v32 = v30 + 24;
    v50 = (__int64)v29;
    v33 = v59;
    *(_QWORD *)(v31 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             *(_QWORD *)v30,
                             18,
                             (__int64)v59,
                             8,
                             18,
                             v50,
                             8,
                             *(_QWORD *)(v31 + 16) << *(_BYTE *)(a2 + 685),
                             0,
                             *(_WORD *)(v30 + 24) - (unsigned __int16)v31,
                             *(_DWORD *)(a2 + 680));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v32 + 8LL) + *(_QWORD *)v32 - 8LL) = *v33;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v58;
}
