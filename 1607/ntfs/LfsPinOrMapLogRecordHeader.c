/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C0115584
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C00985C4 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C009BF5C (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C0137214 (LfsReadRestartArea.c)
 *     LfsSearchForwardByClient @ 0x1C0203874 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  _QWORD *result; // rax
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF

  v8 = *(_DWORD *)(a1 + 44) & (8 * a2);
  if ( v8 < *(_DWORD *)(a1 + 80) || (v9 = *(_DWORD *)(a1 + 40), v8 + *(unsigned __int16 *)(a1 + 96) > v9) )
  {
    *a8 = 22;
    ExRaiseStatus(-1073741774);
  }
  LfsPinOrMapData(
    a1,
    *(_DWORD *)(a1 + 48) & ((unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                              - 3)),
    v9,
    0,
    0,
    0,
    a5,
    (__int64)v11,
    a7,
    (__int64)a8);
  result = a6;
  *a6 = v11[0] + v8;
  return result;
}
