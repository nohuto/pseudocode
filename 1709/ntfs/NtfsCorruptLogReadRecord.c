/*
 * XREFs of NtfsCorruptLogReadRecord @ 0x1C01B36A0
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01B2890 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01B2D90 (NtfsCorruptLogPeekRecord.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1C001ED2C (NtfsValidateCorruptLogChecksumSplit.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C01B4018 (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C01B41EC (NtfsProcessCorruptLogRecord.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C01B473C (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        __int64 a4,
        PUCHAR Buffer,
        size_t Size,
        unsigned int *a7,
        _QWORD *a8)
{
  bool v11; // di
  unsigned int v12; // r10d
  int v13; // ecx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // esi
  _DWORD *PoolWithTag; // rbx
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // edi
  unsigned __int64 v22; // rcx
  size_t v23; // r15
  __int64 v24; // rax
  PUCHAR v25; // rsi
  int v26; // ecx
  int v28; // eax
  int v29; // r9d
  __int64 v30; // [rsp+0h] [rbp-98h] BYREF
  _DWORD *v31; // [rsp+40h] [rbp-58h]
  __int64 *v32; // [rsp+48h] [rbp-50h]
  int v33[18]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+A0h] [rbp+8h]
  int v35; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+20h] BYREF

  v32 = &v30;
  v35 = 0;
  v31 = 0LL;
  v11 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 88LL) + 168LL);
  v36 = a4;
  v12 = a3[1];
  v13 = *a3;
  v14 = *a3 * (((v12 + 1) >> 1) + 1);
  v15 = a2[4] - v13 * (v12 >> 1);
  v16 = a3[4];
  if ( v16 )
  {
    v17 = 44;
    if ( v16 != 2 )
      v17 = 40;
  }
  else
  {
    v17 = 40;
  }
  v37 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v14 || (a4 & 0xFFFFFFFFFFFFuLL) >= v15 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4395197LL);
    v34 = -1073741811;
    goto LABEL_46;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4395208LL);
    v34 = -1073741789;
    goto LABEL_46;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v17, 0x6C46744Eu);
  v31 = PoolWithTag;
  LOBYTE(v19) = 1;
  CcCopyReadEx(a2[33], &v37, v17, v19, PoolWithTag, v33, 0LL);
  if ( v33[0] < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33[0], 4395237LL);
    v34 = v33[0];
    goto LABEL_46;
  }
  LOBYTE(v20) = v11;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v20, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4395250LL);
    v34 = -1073741275;
    goto LABEL_46;
  }
  v21 = PoolWithTag[1] - v17;
  v22 = v21 + 24LL;
  v23 = (unsigned int)Size;
  if ( (unsigned int)Size < v22 )
  {
    *a7 = v22;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4395275LL);
    v34 = -2147483643;
    goto LABEL_46;
  }
  v24 = (unsigned int)PoolWithTag[2];
  v25 = Buffer;
  *(_OWORD *)Buffer = *(_OWORD *)((char *)PoolWithTag + v24);
  *((_QWORD *)v25 + 2) = *(_QWORD *)((char *)PoolWithTag + v24 + 16);
  v34 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, v21, (__int64)&v35, (__int64)&v36);
  if ( (v34 & 0x80000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v34, 4395298LL);
    local_unwind_0();
    return v34;
  }
  v34 = NtfsProcessCorruptLogRecord(v26, (_DWORD)a2, (_DWORD)a3, a4, v21, (__int64)(v25 + 24), v35, 0);
  if ( (v34 & 0x80000000) == 0 )
  {
    v28 = a3[4];
    if ( v28 )
    {
      v29 = 4;
      if ( v28 != 2 )
        v29 = 0;
    }
    else
    {
      v29 = 0;
    }
    if ( NtfsValidateCorruptLogChecksumSplit(v25, v21 + 24, PoolWithTag + 4, v29, a3[4]) )
    {
      *a8 = v36;
      *a7 = v21;
      goto LABEL_47;
    }
    memset(v25, 0, v23);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, 4395337LL);
    v34 = -1073739766;
LABEL_46:
    PoolWithTag = v31;
LABEL_47:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v34 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34, 4395363LL);
      return v34;
    }
    return v34;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v34, 4395316LL);
  local_unwind_0();
  return v34;
}
