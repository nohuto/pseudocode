/*
 * XREFs of LfsFindLogRecord @ 0x1C00FD0A8
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C00FCC3C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C00FD328 (LfsReadLogRecord.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C00FCF40 (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C011839C (LfsCopyReadLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C01ECB48 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C01ECCAC (LfsFreeSpanningBuffer.c)
 */

_DWORD *__fastcall LfsFindLogRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  _QWORD *v13; // r14
  _QWORD *v14; // rcx
  unsigned int v15; // r9d
  __int64 SpanningBuffer; // rbx
  _DWORD *result; // rax
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h]
  __int64 v20; // [rsp+80h] [rbp+18h]

  v20 = a3;
  v19 = 0LL;
  v13 = (_QWORD *)(a2 + 8);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    LfsPinOrMapLogRecordHeader((_DWORD *)a1, a3, a3, a2 + 16, (__int64)&v18, (_QWORD *)(a2 + 8), a2 + 16, (__int64)a10);
    a3 = v20;
  }
  v14 = (_QWORD *)*v13;
  if ( a3 != *(_QWORD *)*v13 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v15 = *((_DWORD *)v14 + 6);
  if ( v15 + *(unsigned __int16 *)(a1 + 96) >= *(__int64 *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v14[5] & 1) != 0 )
  {
    SpanningBuffer = LfsAllocateSpanningBuffer(a1, v15);
    v19 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v13, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v19 = 0LL;
  }
  else
  {
    if ( v15 + *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * (_DWORD)a3)) > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v14 + 6;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(*v13 + 32LL);
  *a5 = *(_DWORD *)(*v13 + 36LL);
  *a6 = *(_QWORD *)(*v13 + 16LL);
  *a7 = *(_QWORD *)(*v13 + 8LL);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v13 + 24LL);
  return result;
}
