/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C0116590
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C009F170 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C009F9E4 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C012D98C (LfsReadRestartArea.c)
 *     LfsSearchForwardByClient @ 0x1C020E984 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  _QWORD *result; // rax
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v8 = a1[11] & (8 * a2);
  LfsPinOrMapData(
    (_DWORD)a1,
    a1[12] & ((unsigned __int64)(a2 << a1[30]) >> ((unsigned __int8)a1[30] - 3)),
    a1[10],
    0,
    0,
    0,
    a5,
    (__int64)&v10,
    a7,
    a8);
  result = a6;
  *a6 = v10 + v8;
  return result;
}
