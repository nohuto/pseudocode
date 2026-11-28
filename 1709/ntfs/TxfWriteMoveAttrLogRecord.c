/*
 * XREFs of TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C015FA34 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C015FB60 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 */

CLFS_LSN __fastcall TxfWriteMoveAttrLogRecord(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  ULONG v6; // edi
  unsigned __int16 v11; // cx
  __int16 v12; // ax
  unsigned int v13; // edx
  unsigned int v14; // edx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  _WORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v24[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  _OWORD v26[7]; // [rsp+70h] [rbp-90h] BYREF
  CLFS_WRITE_ENTRY v27; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-10h]
  unsigned int v29; // [rsp+F8h] [rbp-8h]

  v6 = 0;
  v27.Buffer = v26;
  v23 = 112;
  v27.ByteLength = 112;
  v11 = 1;
  v22[0] = 1;
  if ( a6 )
  {
    v14 = *(_DWORD *)(a6 + 64);
    if ( v14 < 0x70 )
      TxfRaiseBoundsCheckFailure();
    v15 = *(_OWORD *)(a6 + 16);
    v26[0] = *(_OWORD *)a6;
    LOWORD(v26[0]) = 65;
    v16 = *(_OWORD *)(a6 + 32);
    v26[1] = v15;
    v17 = *(_OWORD *)(a6 + 48);
    v26[2] = v16;
    v18 = *(_OWORD *)(a6 + 64);
    v26[3] = v17;
    v19 = *(_OWORD *)(a6 + 80);
    v26[4] = v18;
    v20 = *(_OWORD *)(a6 + 96);
    v26[5] = v19;
    v26[6] = v20;
    if ( v14 > 0x70 )
    {
      v11 = 2;
      v28 = a6 + 112;
      v29 = v14 - 112;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v6 = 4;
  }
  else
  {
    memset(v26, 0, sizeof(v26));
    v12 = v26[0];
    if ( (*(_DWORD *)(a2 + 16) & 0x2000000) != 0 )
      v12 = LOWORD(v26[0]) | 2;
    LOWORD(v26[0]) = v12 | 1;
    *((_QWORD *)&v26[0] + 1) = *(_QWORD *)(a3 + 296);
    *(_QWORD *)&v26[1] = *(_QWORD *)(a3 + 8);
    *(_QWORD *)&v26[5] = *a4;
    DWORD1(v26[0]) = 15;
    TxfAddFileIdentityToLogRec(0LL, (int)&v27, (int)v22, (int)&v23, (__int64)&v26[5] + 8, a3);
    v24[0] = 2 * *(unsigned __int8 *)(a5 + 9);
    v24[1] = v24[0];
    v25 = a5 + *(unsigned __int16 *)(a5 + 10);
    HIDWORD(v26[6]) = *(_DWORD *)a5;
    TxfAddUnicodeStringToLogRec((__int64)&v27, v22, &v23, (_WORD *)&v26[6] + 4, v24);
    v13 = v23;
    v11 = v22[0];
  }
  return TxfTransWriteLogArray(a2, &v27, v11, v6, a1, a6 == 0, 1, v13, 0LL);
}
