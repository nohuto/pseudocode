/*
 * XREFs of NtfsCorruptLogReadRecord @ 0x1C01809B8
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C017FB8C (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01800C8 (NtfsCorruptLogPeekRecord.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1C0023198 (NtfsValidateCorruptLogChecksumSplit.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C0181318 (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C018175C (NtfsProcessCorruptLogRecord.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C0182054 (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4,
        PUCHAR Buffer,
        size_t Size,
        unsigned int *a7,
        _QWORD *a8)
{
  bool v11; // r12
  unsigned int v12; // r10d
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // ecx
  int v16; // esi
  int v17; // eax
  unsigned int v18; // r14d
  _DWORD *PoolWithTag; // rbx
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned int v22; // edi
  unsigned __int64 v23; // rcx
  size_t v24; // r12
  __int64 v25; // rax
  PUCHAR v26; // r14
  int v27; // ecx
  int v29; // eax
  __int64 v30; // [rsp+0h] [rbp-A8h] BYREF
  _DWORD *v31; // [rsp+40h] [rbp-68h]
  _QWORD v32[2]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int32 v33[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int32 v34; // [rsp+B0h] [rbp+8h]
  int v35; // [rsp+B8h] [rbp+10h]
  int v36; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+20h] BYREF

  v35 = (int)a2;
  v32[1] = &v30;
  v36 = 0;
  v31 = 0LL;
  v11 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 88LL) + 168LL);
  v37 = a4;
  v12 = a3[1];
  v13 = *a3 * (((v12 + 1) >> 1) + 1);
  v14 = a2[4] - *a3 * (v12 >> 1);
  v15 = a3[4];
  v16 = 4;
  if ( v15 )
  {
    v17 = 4;
    if ( v15 != 2 )
      v17 = 0;
  }
  else
  {
    v17 = 0;
  }
  v18 = v17 + 40;
  v32[0] = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v13 || (a4 & 0xFFFFFFFFFFFFuLL) >= v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4395225LL);
    v34 = -1073741811;
    goto LABEL_46;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 4395236LL);
    v34 = -1073741789;
    goto LABEL_46;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v18, 0x6C46744Eu);
  v31 = PoolWithTag;
  LOBYTE(v20) = 1;
  CcCopyReadEx(a2[33], v32, v18, v20, PoolWithTag, v33, 0LL);
  if ( (v33[0] & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v33[0], 4395265LL);
    v34 = v33[0];
    goto LABEL_46;
  }
  LOBYTE(v21) = v11;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v21, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4395278LL);
    v34 = -1073741275;
    goto LABEL_46;
  }
  v22 = PoolWithTag[1] - v18;
  v23 = v22 + 24LL;
  v24 = (unsigned int)Size;
  if ( (unsigned int)Size < v23 )
  {
    *a7 = v23;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 4395303LL);
    v34 = -2147483643;
    goto LABEL_46;
  }
  v25 = (unsigned int)PoolWithTag[2];
  v26 = Buffer;
  *(_OWORD *)Buffer = *(_OWORD *)((char *)PoolWithTag + v25);
  *((_QWORD *)v26 + 2) = *(_QWORD *)((char *)PoolWithTag + v25 + 16);
  v34 = NtfsDetermineCorruptLogRecordSegments(v35, (_DWORD)a3, a4, v22, (__int64)&v36, (__int64)&v37);
  if ( (v34 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v34, 4395326LL);
    local_unwind_0();
    return v34;
  }
  v34 = NtfsProcessCorruptLogRecord(v27, v35, (_DWORD)a3, a4, v22, (__int64)(v26 + 24), v36, 0);
  if ( (v34 & 0x80000000) == 0 )
  {
    v29 = a3[4];
    if ( v29 )
    {
      if ( v29 != 2 )
        v16 = 0;
    }
    else
    {
      v16 = 0;
    }
    if ( NtfsValidateCorruptLogChecksumSplit(v26, v22 + 24, PoolWithTag + 4, v16, a3[4]) )
    {
      *a8 = v37;
      *a7 = v22;
      goto LABEL_47;
    }
    memset(v26, 0, v24);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 4395365LL);
    v34 = -1073739766;
LABEL_46:
    PoolWithTag = v31;
LABEL_47:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v34 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34, 4395391LL);
      return v34;
    }
    return v34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v34, 4395344LL);
  local_unwind_0();
  return v34;
}
