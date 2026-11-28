/*
 * XREFs of NtfsCorruptLogWriteRecord @ 0x1C018A4BC
 * Callers:
 *     NtfsCorruptLogPutRecord @ 0x1C0189B50 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogWriteRecordHeader @ 0x1C018A5C4 (NtfsCorruptLogWriteRecordHeader.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C018A78C (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C018A96C (NtfsProcessCorruptLogRecord.c)
 */

__int64 __fastcall NtfsCorruptLogWriteRecord(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // rdi
  int v9; // edx
  __int64 v10; // rsi
  NTSTATUS v12; // eax
  int v13; // ecx
  unsigned __int32 v14; // ebx
  int v15; // r8d
  int v16; // ecx
  int v18; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+64h] [rbp+Ch]

  v19 = HIDWORD(a1);
  v6 = a5;
  v18 = 0;
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 56);
  a5 = v10;
  v12 = NtfsDetermineCorruptLogRecordSegments(a2, v9, v10, a4, (__int64)&v18, (__int64)&a5);
  v14 = v12;
  if ( v12 >= 0 )
  {
    NtfsCorruptLogWriteRecordHeader(v13, a2, a3, a4, *(_DWORD *)(v6 + 16), *(_QWORD *)(v6 + 48), v10);
    v12 = NtfsProcessCorruptLogRecord(v16, a2, v6, v10, a4, a3, v18, 1);
    v14 = v12;
    *a6 = a5;
    if ( (_BYTE)NtfsStatusDebugFlags && v12 )
    {
      v15 = 4394660;
      goto LABEL_7;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v15 = 4394630;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v15);
  }
  return v14;
}
