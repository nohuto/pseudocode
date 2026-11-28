/*
 * XREFs of TxfWriteAttributeLogRecord @ 0x1C01EB8A4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C015238C (TxfAddLogRecAlignment.c)
 */

CLFS_LSN __fastcall TxfWriteAttributeLogRecord(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int16 *a4,
        void *a5,
        ULONG a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v9; // rbx
  __int16 v14; // ax
  __int64 v15; // rax
  unsigned int v16; // r8d
  unsigned __int16 v17; // r9
  _WORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v21[14]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v22[5]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = *(_QWORD *)(a1 + 360);
  v20[0] = 108;
  memset(v21, 0, 0x6CuLL);
  v22[0].ByteLength = 108;
  v22[0].Buffer = v21;
  v19[0] = 1;
  if ( a7 && (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 )
    v14 = LOWORD(v21[0]) | 2;
  else
    v14 = v21[0];
  LOWORD(v21[0]) = v14 | 1;
  HIDWORD(v21[0]) = a9;
  v21[1] = *(_QWORD *)(a2 + 296);
  v21[2] = *(_QWORD *)(a2 + 8);
  TxfAddFileIdentityToLogRec(a1, (int)v22, (int)v19, (int)v20, (__int64)&v21[10], a2);
  HIDWORD(v21[12]) = a3;
  TxfAddUnicodeStringToLogRec((__int64)v22, v19, v20, &v21[12], a4);
  LODWORD(v21[13]) = 0;
  if ( a5 )
  {
    TxfAddLogRecAlignment((__int64)v22, v19, v20, 8u);
    v15 = v19[0];
    WORD1(v21[13]) = v20[0];
    v16 = a6 + v20[0];
    LOWORD(v21[13]) = a6;
    v17 = v19[0] + 1;
    v22[v15].Buffer = a5;
    v22[v15].ByteLength = a6;
  }
  else
  {
    v16 = v20[0];
    v17 = v19[0];
  }
  return TxfTransWriteLogArray(v9, v22, v17, 0, a1, 1, a8, (v21[0] & 2) != 0 ? v16 : 0, 0LL);
}
