/*
 * XREFs of TxfLogFcbInfoRecord @ 0x1C0028978
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     TxfSavepointProcessing @ 0x1C0155468 (TxfSavepointProcessing.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01F9F10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 */

__int64 __fastcall TxfLogFcbInfoRecord(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int16 v9; // cx
  __int64 v10; // r8
  int v11; // edx
  CLFS_LSN *v12; // rax
  CLFS_LSN v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 result; // rax
  unsigned __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  _OWORD v21[11]; // [rsp+80h] [rbp-80h] BYREF

  v19 = v21;
  v18 = 168;
  v20 = 168;
  v17 = 1;
  memset(v21, 0, 0xA8uLL);
  v9 = v21[0];
  if ( a4 )
  {
    v10 = *(_QWORD *)(a3 + 304);
    v11 = DWORD2(v21[9]);
    v9 = LOWORD(v21[0]) | 2;
    LOWORD(v21[0]) |= 2u;
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v11 = DWORD2(v21[9]) | 1;
      DWORD2(v21[9]) |= 1u;
    }
    v12 = *(CLFS_LSN **)(v10 + 48);
    if ( v12 )
      v13 = v12[5];
    else
      v13 = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)&v21[10] = v13;
    DWORD2(v21[9]) = v11 | 2;
  }
  if ( a5 )
    LOWORD(v21[0]) = v9 | 1;
  *(_QWORD *)&v21[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v21[0] + 1) = *(_QWORD *)(a3 + 296);
  DWORD1(v21[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v19, (unsigned int)&v17, (unsigned int)&v18, (__int64)&v21[5], a3);
  v14 = *(_OWORD *)(a3 + 128);
  v21[6] = *(_OWORD *)(a3 + 112);
  v15 = *(_OWORD *)(a3 + 144);
  v21[7] = v14;
  *(_QWORD *)&v14 = *(_QWORD *)(a3 + 160);
  v21[8] = v15;
  *(_QWORD *)&v21[9] = v14;
  result = TxfTransWriteLogArray(a2, &v19, v17);
  if ( a4 )
  {
    result = *(_QWORD *)(a3 + 304);
    *(_DWORD *)(result + 4) |= 0x8000u;
  }
  return result;
}
