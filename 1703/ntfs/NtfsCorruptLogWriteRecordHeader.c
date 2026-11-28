/*
 * XREFs of NtfsCorruptLogWriteRecordHeader @ 0x1C01A0ADC
 * Callers:
 *     NtfsCorruptLogWriteRecord @ 0x1C01A09CC (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1C019F2A4 (NtfsComputeCorruptLogChecksum.c)
 */

void __fastcall NtfsCorruptLogWriteRecordHeader(
        __int64 a1,
        __int64 a2,
        UCHAR *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // ebx
  size_t v10; // rsi
  int v11; // eax
  unsigned int v12; // r12d
  char *PoolWithTag; // rdi
  char *v14; // r9
  __int64 v15; // rax
  char *v16; // r14
  int v17; // eax
  int v18; // eax
  __int64 v19; // r15
  __int64 v20; // r9
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  PUCHAR Buffer; // [rsp+90h] [rbp+18h]
  ULONG Length; // [rsp+98h] [rbp+20h]

  Length = a4;
  Buffer = a3;
  v21 = a1;
  v9 = a5;
  v10 = 4LL;
  if ( a5 )
  {
    v11 = 4;
    if ( a5 != 2 )
      v11 = 0;
  }
  else
  {
    v11 = 0;
  }
  v12 = v11 + 40;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v11 + 40), 0x6C46744Eu);
  v14 = PoolWithTag + 16;
  if ( v9 )
  {
    v15 = 4LL;
    if ( v9 != 2 )
      v15 = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = &v14[v15];
  v17 = 1666344534;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 168LL) )
    v17 = 1666347587;
  *(_DWORD *)PoolWithTag = v17;
  *((_DWORD *)PoolWithTag + 1) = v12 + a4;
  if ( v9 )
  {
    v18 = 20;
    if ( v9 != 2 )
      v18 = 16;
  }
  else
  {
    v18 = 16;
  }
  *((_DWORD *)PoolWithTag + 2) = v18;
  *((_DWORD *)PoolWithTag + 3) = v9;
  *(_QWORD *)v16 = a6;
  v19 = a7;
  *((_QWORD *)v16 + 1) = a7;
  *((_QWORD *)v16 + 2) = 0LL;
  if ( v9 )
  {
    if ( v9 != 2 )
      v10 = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  memset(v14, 0, v10);
  NtfsComputeCorruptLogChecksum((PUCHAR)v16, 0x18u, v9, (ULONG *)PoolWithTag + 4);
  NtfsComputeCorruptLogChecksum(Buffer, Length, v9, (ULONG *)PoolWithTag + 4);
  v21 = v19 & 0xFFFFFFFFFFFFLL;
  LOBYTE(v20) = 1;
  CcCopyWriteEx(*(_QWORD *)(a2 + 264), &v21, v12, v20, PoolWithTag, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
