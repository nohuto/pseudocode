/*
 * XREFs of TxfLogRedoZeroData @ 0x1C01E6EF8
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 */

CLFS_LSN __fastcall TxfLogRedoZeroData(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v10; // [rsp+28h] [rbp-D8h]
  _WORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v14[3]; // [rsp+E0h] [rbp-20h] BYREF

  v12[0] = 120;
  memset(v13, 0, 0x78uLL);
  v10 = *(_QWORD *)(a3 + 168);
  LOWORD(v13[0]) = 1;
  HIDWORD(v13[0]) = 20;
  v13[1] = *(_QWORD *)(v10 + 296);
  v13[13] = *a4;
  v13[14] = *a5;
  v14[0].Buffer = v13;
  v11[0] = 1;
  v14[0].ByteLength = 120;
  TxfAddFileIdentityToLogRec(a1, (int)v14, (int)v11, (int)v12, (__int64)&v13[10], v10);
  HIDWORD(v13[12]) = *(_DWORD *)(a3 + 240);
  TxfAddUnicodeStringToLogRec((__int64)v14, v11, v12, &v13[12], (unsigned __int16 *)(a3 + 248));
  return TxfTransWriteLogArray(a2, v14, v11[0], 0, a1, 0, 0, 0, 0LL);
}
