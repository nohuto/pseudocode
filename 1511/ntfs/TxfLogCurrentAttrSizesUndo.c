/*
 * XREFs of TxfLogCurrentAttrSizesUndo @ 0x1C00267A0
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     TxfSavepointProcessing @ 0x1C013D704 (TxfSavepointProcessing.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C0137DE8 (TxfAddStreamIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // r15d
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int16 v10; // dx
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-E0h]
  _WORD v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v14[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v15[22]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v16; // [rsp+110h] [rbp+10h] BYREF
  int v17; // [rsp+118h] [rbp+18h]

  v5 = a2;
  v14[0] = 176;
  LOBYTE(a2) = 1;
  v8 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), a2, 0LL);
  v17 = 176;
  v13[0] = 1;
  v16 = v15;
  memset(v15, 0, sizeof(v15));
  v9 = *(_QWORD *)(a3 + 168);
  LOWORD(v15[0]) = 2;
  HIDWORD(v15[0]) = 9;
  v15[1] = *(_QWORD *)(v9 + 288);
  v15[2] = *(_QWORD *)(v9 + 8);
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v16, (unsigned int)v13, (unsigned int)v14, (__int64)&v15[10], v9);
  TxfAddStreamIdentityToLogRec(
    (unsigned int)&v16,
    (unsigned int)v13,
    (unsigned int)v14,
    (unsigned int)&v15[12],
    v12,
    *(_DWORD *)(a3 + 240),
    a3 + 248);
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  v10 = WORD1(v15[21]);
  if ( (*(_DWORD *)(v8 + 8) & 4) != 0 )
  {
    v10 = WORD1(v15[21]) | 2;
    WORD1(v15[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) & 8) != 0 )
  {
    v10 |= 1u;
    WORD1(v15[21]) = v10;
  }
  LOWORD(v15[21]) = *(_WORD *)(v8 + 304);
  WORD1(v15[21]) = v10 | 4;
  v15[19] = *(_QWORD *)(v8 + 88);
  v15[18] = *(_QWORD *)(v8 + 96);
  v15[14] = *(_QWORD *)(a3 + 40);
  v15[16] = v15[14];
  v15[15] = *(_QWORD *)(a3 + 32);
  v15[17] = v15[15];
  TxfTransWriteLogArray(v5, (unsigned int)&v16, v13[0], 0, a1, 0, a4, v14[0], 0LL);
  result = *(_QWORD *)(a3 + 512);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
