/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C012F854
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C00A63E8 (LfsSearchForwardByClient.c)
 *     LfsReadRestartArea @ 0x1C0130E3C (LfsReadRestartArea.c)
 *     LfsFindClientNextLsn @ 0x1C014FD5C (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C0150758 (LfsFindLogRecord.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        ULONG *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  int v8; // ebx
  _QWORD *result; // rax
  LARGE_INTEGER v10; // [rsp+60h] [rbp+8h]
  char *v11; // [rsp+68h] [rbp+10h] BYREF

  v8 = a1[11] & (8 * a2);
  v10.QuadPart = (unsigned __int64)(a2 << a1[30]) >> ((unsigned __int8)a1[30] - 3);
  v10.LowPart &= a1[12];
  LfsPinOrMapData((__int64)a1, v10, a1[10], 0, 0, 0, a5, (PVOID *)&v11, a7, a8);
  result = a6;
  *a6 = &v11[v8];
  return result;
}
