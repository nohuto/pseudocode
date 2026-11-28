/*
 * XREFs of NtfsCorruptLogWriteRecord @ 0x1C01A09CC
 * Callers:
 *     NtfsCorruptLogPutRecord @ 0x1C01A004C (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogWriteRecordHeader @ 0x1C01A0ADC (NtfsCorruptLogWriteRecordHeader.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C01A0CAC (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C01A10F0 (NtfsProcessCorruptLogRecord.c)
 */

__int64 __fastcall NtfsCorruptLogWriteRecord(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rdi
  int v9; // edx
  __int64 v10; // rsi
  int v12; // ecx
  signed __int32 v13; // ebx
  __int64 v14; // r8
  int v15; // ecx
  signed __int32 v16; // eax
  int v18; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+64h] [rbp+Ch]

  v19 = HIDWORD(a1);
  v6 = a5;
  v18 = 0;
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 56);
  a5 = v10;
  v13 = NtfsDetermineCorruptLogRecordSegments(a2, v9, v10, a4, (__int64)&v18, (__int64)&a5);
  if ( v13 >= 0 )
  {
    NtfsCorruptLogWriteRecordHeader(v12, a2, a3, a4, *(_DWORD *)(v6 + 16), *(_QWORD *)(v6 + 48), v10);
    v16 = NtfsProcessCorruptLogRecord(v15, a2, v6, v10, a4, a3, v18, 1);
    v13 = v16;
    *a6 = a5;
    if ( NtfsStatusDebugFlags && v16 )
    {
      v14 = 4394660LL;
      goto LABEL_7;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v14 = 4394630LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  }
  return (unsigned int)v13;
}
