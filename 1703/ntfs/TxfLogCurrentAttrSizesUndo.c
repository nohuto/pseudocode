/*
 * XREFs of TxfLogCurrentAttrSizesUndo @ 0x1C00287A8
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     TxfSavepointProcessing @ 0x1C0155468 (TxfSavepointProcessing.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01506F8 (TxfAddStreamIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int16 v8; // dx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-E0h]
  _WORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v13[22]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v14; // [rsp+110h] [rbp+10h] BYREF
  int v15; // [rsp+118h] [rbp+18h]

  v4 = a2;
  v12[0] = 176;
  LOBYTE(a2) = 1;
  v6 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), a2, 0LL);
  v15 = 176;
  v11[0] = 1;
  v14 = v13;
  memset(v13, 0, sizeof(v13));
  v7 = *(_QWORD *)(a3 + 168);
  LOWORD(v13[0]) = 2;
  HIDWORD(v13[0]) = 9;
  v13[1] = *(_QWORD *)(v7 + 296);
  v13[2] = *(_QWORD *)(v7 + 8);
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v14, (unsigned int)v11, (unsigned int)v12, (__int64)&v13[10], v7);
  TxfAddStreamIdentityToLogRec(
    (unsigned int)&v14,
    (unsigned int)v11,
    (unsigned int)v12,
    (unsigned int)&v13[12],
    v10,
    *(_DWORD *)(a3 + 240),
    a3 + 248);
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  v8 = WORD1(v13[21]);
  if ( (*(_DWORD *)(v6 + 8) & 4) != 0 )
  {
    v8 = WORD1(v13[21]) | 2;
    WORD1(v13[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) & 8) != 0 )
  {
    v8 |= 1u;
    WORD1(v13[21]) = v8;
  }
  LOWORD(v13[21]) = *(_WORD *)(v6 + 304);
  WORD1(v13[21]) = v8 | 4;
  v13[19] = *(_QWORD *)(v6 + 88);
  v13[18] = *(_QWORD *)(v6 + 96);
  v13[14] = *(_QWORD *)(a3 + 40);
  v13[16] = v13[14];
  v13[15] = *(_QWORD *)(a3 + 32);
  v13[17] = v13[15];
  TxfTransWriteLogArray(v4, &v14, v11[0]);
  result = *(_QWORD *)(a3 + 512);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
