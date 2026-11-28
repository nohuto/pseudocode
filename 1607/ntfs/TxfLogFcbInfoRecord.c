/*
 * XREFs of TxfLogFcbInfoRecord @ 0x1C0046D58
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     TxfSavepointProcessing @ 0x1C01D1D20 (TxfSavepointProcessing.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01E93B0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfLogFcbInfoRecord(__int64 a1, int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int16 v10; // cx
  __int64 v11; // r8
  int v12; // edx
  CLFS_LSN *v13; // rax
  CLFS_LSN v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 result; // rax
  unsigned __int16 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  _OWORD v22[11]; // [rsp+80h] [rbp-80h] BYREF

  v20 = v22;
  v19 = 168;
  v21 = 168;
  v18 = 1;
  memset(v22, 0, 0xA8uLL);
  v10 = v22[0];
  if ( a4 )
  {
    v11 = *(_QWORD *)(a3 + 296);
    v12 = DWORD2(v22[9]);
    v10 = LOWORD(v22[0]) | 2;
    LOWORD(v22[0]) |= 2u;
    if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
    {
      v12 = DWORD2(v22[9]) | 1;
      DWORD2(v22[9]) |= 1u;
    }
    v13 = *(CLFS_LSN **)(v11 + 48);
    if ( v13 )
      v14 = v13[5];
    else
      v14 = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)&v22[10] = v14;
    DWORD2(v22[9]) = v12 | 2;
  }
  if ( a5 )
    LOWORD(v22[0]) = v10 | 1;
  *(_QWORD *)&v22[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v22[0] + 1) = *(_QWORD *)(a3 + 288);
  DWORD1(v22[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v20, (unsigned int)&v18, (unsigned int)&v19, (__int64)&v22[5], a3);
  v15 = *(_OWORD *)(a3 + 128);
  v22[6] = *(_OWORD *)(a3 + 112);
  v16 = *(_OWORD *)(a3 + 144);
  v22[7] = v15;
  *(_QWORD *)&v15 = *(_QWORD *)(a3 + 160);
  v22[8] = v16;
  *(_QWORD *)&v22[9] = v15;
  result = TxfTransWriteLogArray(a2, (unsigned int)&v20, v18, 0, a1, 0, a4, v19 & (unsigned int)-(a4 != 0), a6);
  if ( a4 )
  {
    result = *(_QWORD *)(a3 + 296);
    *(_DWORD *)(result + 4) |= 0x8000u;
  }
  return result;
}
