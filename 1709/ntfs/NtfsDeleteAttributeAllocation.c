/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C0141308
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C0108A4C (NtfsRestartChangeMapping.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, PVOID *a5, char a6)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r8
  unsigned __int16 *v13; // rsi
  unsigned __int8 v14; // al
  int v15; // edx
  int v16; // eax
  unsigned int v17; // r14d
  _BYTE *PoolWithTag; // r15
  __int64 v19; // r12
  int v20; // r9d
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // r14d
  __int64 *Src; // rbx
  __int64 v27; // r13
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rbx
  int v32; // edx
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // r14
  size_t Size; // [rsp+30h] [rbp-108h]
  int v37; // [rsp+70h] [rbp-C8h]
  __int64 v38; // [rsp+78h] [rbp-C0h] BYREF
  int v39[2]; // [rsp+80h] [rbp-B8h]
  _BYTE *v40; // [rsp+88h] [rbp-B0h]
  __int64 v41; // [rsp+90h] [rbp-A8h]
  void **v42; // [rsp+98h] [rbp-A0h]
  int v43[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v39 = a1;
  v41 = *(_QWORD *)(a2 + 176);
  v9 = *(_QWORD *)(a2 + 168);
  v10 = *(_QWORD *)(v9 + 88);
  v11 = *(_BYTE *)(v10 + 484);
  if ( a5[6] )
    v12 = *((unsigned int *)a5[4] + 4);
  else
    v12 = *(unsigned int *)(v9 + 8);
  v42 = a5 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v10 + 48), (LARGE_INTEGER)(v12 << v11), *(_DWORD *)(v10 + 352), a5 + 2);
  v13 = (unsigned __int16 *)*a5;
  *(_QWORD *)v43 = a5[1];
  v37 = (_DWORD)v13 - v43[0];
  v14 = *((_BYTE *)v13 + 9);
  v15 = *((_DWORD *)v13 + 1);
  if ( v14 )
  {
    v15 -= (2 * v14 + 7) & 0xFFFFFFF8;
    v16 = v13[5];
  }
  else
  {
    v16 = v13[16];
  }
  v17 = (NtfsGetSizeForMappingPairs(a2 + 384, v15 - v16, *((_QWORD *)v13 + 2), a4, &v38) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v40 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4146744Eu);
    v40 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs(a2 + 384, *((_QWORD *)v13 + 2), &v38, PoolWithTag);
  v19 = v13[16];
  v20 = RtlCompareMemory(PoolWithTag, (char *)v13 + v19, v17);
  v21 = v20 + v19;
  if ( a5[6] )
  {
    v23 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
    v24 = *((unsigned int *)a5[4] + 4);
  }
  else
  {
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(_QWORD *)(v22 + 88);
    v24 = *(unsigned int *)(v22 + 8);
  }
  v25 = v17 - v20;
  Src = (__int64 *)&PoolWithTag[v20];
  v27 = v41;
  v28 = NtfsWriteLog(
          *(__int64 *)v39,
          *(_QWORD *)(v41 + 48),
          *v42,
          9,
          Src,
          v25,
          9,
          (__int64 *)((char *)v13 + v21),
          *((_DWORD *)v13 + 1) - v21,
          v24 << *(_BYTE *)(v23 + 484),
          v37,
          v21,
          *(_DWORD *)(v41 + 352));
  v29 = *(LARGE_INTEGER **)v43;
  *(LARGE_INTEGER *)(*(_QWORD *)v43 + 8LL) = v28;
  LODWORD(Size) = v25;
  NtfsRestartChangeMapping(v39[0], v30, (__int64)v29, v37, v21, Src, Size, *(_QWORD *)(a2 + 168) + 8LL, a2);
  if ( a6 )
  {
    v31 = ++v38 << *(_BYTE *)(v27 + 480);
    *(_QWORD *)(a2 + 24) = v31;
    if ( *(_QWORD *)(a2 + 40) <= v31 )
    {
LABEL_11:
      if ( *(_QWORD *)(a2 + 32) > v31 )
        *(_QWORD *)(a2 + 32) = v31;
      if ( v31 < *(_QWORD *)(a2 + 448) && (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0) )
        *(_QWORD *)(a2 + 448) = v31;
      goto LABEL_41;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 205411LL);
    v32 = *(_DWORD *)(a2 + 184);
    if ( (v32 & 0x20000) == 0 )
    {
LABEL_19:
      *(_QWORD *)(a2 + 40) = v31;
      goto LABEL_11;
    }
    v33 = *(_QWORD *)(a2 + 448);
    if ( v33 >= v31 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v31 )
        goto LABEL_19;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v35 < v33 )
        {
          if ( (v32 & 0x200) != 0 && v33 != v35 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205411LL);
          *(_QWORD *)(a2 + 448) = v35;
        }
        goto LABEL_19;
      }
      if ( (v32 & 0x200) == 0 )
      {
LABEL_39:
        *(_QWORD *)(a2 + 448) = v31;
        goto LABEL_19;
      }
      v34 = v33 == v31;
    }
    else
    {
      v34 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v34 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205411LL);
    goto LABEL_39;
  }
LABEL_41:
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
