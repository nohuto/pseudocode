/*
 * XREFs of TxfWriteAttributeLogRecord @ 0x1C01CC538
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0139970 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C0139A20 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfWriteAttributeLogRecord(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int16 *a4,
        __int64 a5,
        int a6,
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
  _QWORD *v22; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v23[18]; // [rsp+D8h] [rbp-28h]

  v9 = *(_QWORD *)(a1 + 360);
  v20[0] = 108;
  memset(v21, 0, 0x6CuLL);
  v23[0] = 108;
  v22 = v21;
  v19[0] = 1;
  if ( a7 && (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 )
    v14 = LOWORD(v21[0]) | 2;
  else
    v14 = v21[0];
  LOWORD(v21[0]) = v14 | 1;
  HIDWORD(v21[0]) = a9;
  v21[1] = *(_QWORD *)(a2 + 288);
  v21[2] = *(_QWORD *)(a2 + 8);
  TxfAddFileIdentityToLogRec(a1, (int)&v22, (int)v19, (int)v20, (__int64)&v21[10], a2);
  HIDWORD(v21[12]) = a3;
  TxfAddUnicodeStringToLogRec((__int64)&v22, v19, v20, &v21[12], a4);
  LODWORD(v21[13]) = 0;
  if ( a5 )
  {
    TxfAddLogRecAlignment((__int64)&v22, v19, v20, 8u);
    v15 = 2LL * v19[0];
    WORD1(v21[13]) = v20[0];
    v16 = a6 + v20[0];
    LOWORD(v21[13]) = a6;
    v17 = v19[0] + 1;
    *(_QWORD *)&v23[2 * v15 - 2] = a5;
    v23[2 * v15] = a6;
  }
  else
  {
    v16 = v20[0];
    v17 = v19[0];
  }
  return TxfTransWriteLogArray(v9, (__int64)&v22, v17, 0, a1, 1, a8, (v21[0] & 2) != 0 ? v16 : 0, 0LL);
}
