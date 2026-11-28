/*
 * XREFs of TxfWriteBackupFileLogRecord @ 0x1C01EBA78
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfUndoCreateBackupFile @ 0x1C02085E8 (TxfUndoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 */

CLFS_LSN __fastcall TxfWriteBackupFileLogRecord(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  ULONG v6; // edi
  unsigned __int16 v10; // si
  bool v11; // cf
  __int16 v12; // ax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int16 v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  CLFS_WRITE_ENTRY v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  unsigned int v25; // [rsp+70h] [rbp-90h]
  _OWORD v26[7]; // [rsp+80h] [rbp-80h] BYREF

  v23.Buffer = v26;
  v6 = 0;
  v22 = 104;
  v23.ByteLength = 104;
  v10 = 1;
  v21 = 1;
  if ( a3 )
  {
    memset(v26, 0, 0x68uLL);
    v11 = (*(_DWORD *)(a2 + 16) & 0x2000000) != 0;
    v12 = v26[0];
    DWORD1(v26[0]) = 14;
    if ( v11 )
      v12 = LOWORD(v26[0]) | 2;
    LOWORD(v26[0]) = v12 | 1;
    *((_QWORD *)&v26[0] + 1) = *(_QWORD *)(a3 + 296);
    *(_QWORD *)&v26[1] = *(_QWORD *)(a3 + 8);
    *(_QWORD *)&v26[5] = *a4;
    TxfAddFileIdentityToLogRec(a1, (int)&v23, (int)&v21, (int)&v22, (__int64)&v26[5] + 8, a3);
    v13 = v22;
    v10 = v21;
  }
  else
  {
    v14 = *(_DWORD *)(a5 + 64);
    v15 = *(_OWORD *)(a5 + 16);
    v26[0] = *(_OWORD *)a5;
    LOWORD(v26[0]) = 65;
    v16 = *(_OWORD *)(a5 + 32);
    v26[1] = v15;
    v17 = *(_OWORD *)(a5 + 48);
    v26[2] = v16;
    v18 = *(_OWORD *)(a5 + 64);
    v26[3] = v17;
    v19 = *(_OWORD *)(a5 + 80);
    v26[4] = v18;
    *(_QWORD *)&v26[6] = *(_QWORD *)(a5 + 96);
    v26[5] = v19;
    if ( v14 > 0x68 )
    {
      v10 = 2;
      v24 = a5 + 104;
      v25 = v14 - 104;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v6 = 4;
  }
  return TxfTransWriteLogArray(a2, &v23, v10, v6, a1, a5 == 0, a5 == 0, v13, 0LL);
}
