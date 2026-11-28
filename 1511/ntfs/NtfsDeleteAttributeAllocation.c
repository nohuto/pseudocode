/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C009E50C
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8D80 (NtfsRestartChangeMapping.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B95EC (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B9978 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, char a6)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // rsi
  unsigned __int8 v14; // al
  int v15; // edx
  int v16; // eax
  unsigned int v17; // r15d
  _BYTE *PoolWithTag; // r14
  __int64 v19; // r12
  int v20; // r9d
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // r15d
  _BYTE *Src; // rbx
  __int64 v27; // r13
  __int64 v28; // rax
  int v29; // r8d
  int v30; // edx
  __int64 v31; // rbx
  size_t Size; // [rsp+30h] [rbp-108h]
  int v33; // [rsp+70h] [rbp-C8h]
  __int64 v34; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v35; // [rsp+80h] [rbp-B8h]
  int v36[2]; // [rsp+88h] [rbp-B0h]
  _QWORD *v37; // [rsp+90h] [rbp-A8h]
  int v38[2]; // [rsp+98h] [rbp-A0h]
  __int64 v39; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v36 = a1;
  v39 = *(_QWORD *)(a2 + 176);
  v9 = *(_QWORD *)(a2 + 168);
  v10 = *(_QWORD *)(v9 + 88);
  v11 = *(_BYTE *)(v10 + 476);
  if ( a5[6] )
    v12 = *(unsigned int *)(a5[4] + 16);
  else
    v12 = *(unsigned int *)(v9 + 8);
  v37 = a5 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v10 + 48), v12 << v11, *(unsigned int *)(v10 + 344), a5 + 2);
  v13 = *a5;
  *(_QWORD *)v38 = a5[1];
  v33 = v13 - v38[0];
  v14 = *(_BYTE *)(v13 + 9);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v14 )
  {
    v15 -= (2 * v14 + 7) & 0xFFFFFFF8;
    v16 = *(unsigned __int16 *)(v13 + 10);
  }
  else
  {
    v16 = *(unsigned __int16 *)(v13 + 32);
  }
  v17 = (NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)(v15 - v16), *(_QWORD *)(v13 + 16), a4, &v34) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v35 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4146744Eu);
    v35 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v13 + 16), &v34, PoolWithTag);
  v19 = *(unsigned __int16 *)(v13 + 32);
  v20 = RtlCompareMemory(PoolWithTag, (const void *)(v13 + v19), v17);
  v21 = v20 + v19;
  if ( a5[6] )
  {
    v23 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
    v24 = *(unsigned int *)(a5[4] + 16);
  }
  else
  {
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(_QWORD *)(v22 + 88);
    v24 = *(unsigned int *)(v22 + 8);
  }
  v25 = v17 - v20;
  Src = &PoolWithTag[v20];
  v27 = v39;
  v28 = NtfsWriteLog(
          v36[0],
          *(_QWORD *)(v39 + 48),
          *v37,
          9,
          (__int64)Src,
          v25,
          9,
          v13 + v21,
          *(_DWORD *)(v13 + 4) - v21,
          v24 << *(_BYTE *)(v23 + 476),
          v33,
          v21,
          *(_DWORD *)(v39 + 344));
  v29 = v38[0];
  *(_QWORD *)(*(_QWORD *)v38 + 8LL) = v28;
  LODWORD(Size) = v25;
  NtfsRestartChangeMapping(v36[0], v30, v29, v33, v21, Src, Size, *(_QWORD *)(a2 + 168) + 8LL, a2);
  if ( a6 )
  {
    v31 = ++v34 << *(_BYTE *)(v27 + 472);
    *(_QWORD *)(a2 + 24) = v31;
    if ( *(_QWORD *)(a2 + 40) > v31 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 205147);
      *(_QWORD *)(a2 + 40) = v31;
    }
    if ( *(_QWORD *)(a2 + 32) > v31 )
      *(_QWORD *)(a2 + 32) = v31;
    if ( v31 < *(_QWORD *)(a2 + 448) )
      *(_QWORD *)(a2 + 448) = v31;
  }
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
