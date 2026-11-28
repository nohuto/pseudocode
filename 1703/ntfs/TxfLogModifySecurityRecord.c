/*
 * XREFs of TxfLogModifySecurityRecord @ 0x1C0151C84
 * Callers:
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     TxfUndoModifySecurityFile @ 0x1C0208A88 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C015238C (TxfAddLogRecAlignment.c)
 */

CLFS_LSN __fastcall TxfLogModifySecurityRecord(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  ULONG v13; // esi
  __int64 v15; // rbx
  __int64 v16; // rcx
  ULONG v17; // r8d
  __int16 v18; // dx
  int v19; // r11d
  __int16 v20; // r8
  void *v21; // rcx
  ULONG v22; // r10d
  int v23; // r9d
  __int64 v24; // rdx
  unsigned __int16 v25; // r8
  unsigned int v26; // r9d
  unsigned int v27; // eax
  __int64 v29; // rcx
  _WORD v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v33; // [rsp+5Ah] [rbp-A6h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  int v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  _QWORD v38[20]; // [rsp+80h] [rbp-80h] BYREF
  CLFS_WRITE_ENTRY v39[8]; // [rsp+120h] [rbp+20h] BYREF

  v13 = 0;
  v35 = 0;
  v37 = a9;
  v36 = a2;
  v31 = 148;
  memset(v38, 0, 0x94uLL);
  LOWORD(v38[0]) = a3;
  v39[0].Buffer = v38;
  v30[0] = 1;
  v38[1] = *(_QWORD *)(a4 + 296);
  v38[2] = *(_QWORD *)(a4 + 8);
  HIDWORD(v38[0]) = 10;
  v39[0].ByteLength = 148;
  if ( a11 )
  {
    v38[10] = *(_QWORD *)(a11 + 80);
    v33 = 2 * *(_WORD *)(a11 + 88);
    v32 = v33;
    if ( v33 )
      v34 = a11 + *(unsigned __int16 *)(a11 + 90);
    else
      v34 = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)v39,
      (unsigned int)v30,
      (unsigned int)&v31,
      (unsigned int)&v38[11],
      (__int64)&v32);
    v15 = v36;
    v13 = ~(unsigned __int8)(*(_DWORD *)(v36 + 16) >> 3) & 4;
  }
  else
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)v39, (unsigned int)v30, (unsigned int)&v31, (__int64)&v38[10], a4);
    v15 = v36;
  }
  if ( a5 )
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)v39, (unsigned int)v30, (unsigned int)&v31, (__int64)&v38[12], a5);
  }
  else if ( !a11 || (*(_BYTE *)(a11 + 112) & 2) != 0 )
  {
    LOWORD(v38[14]) |= 2u;
  }
  else
  {
    v38[12] = *(_QWORD *)(a11 + 96);
    v33 = 2 * *(_WORD *)(a11 + 104);
    v32 = v33;
    if ( v33 )
      v34 = a11 + *(unsigned __int16 *)(a11 + 106);
    else
      v34 = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)v39,
      (unsigned int)v30,
      (unsigned int)&v31,
      (unsigned int)&v38[13],
      (__int64)&v32);
  }
  if ( a8 || v37 )
  {
    TxfAddLogRecAlignment(v39, v30, &v31, 8LL);
    v16 = v30[0];
    v17 = *(_DWORD *)(a8 + 24) - 20;
    HIDWORD(v38[15]) = v31;
    LODWORD(v38[16]) = v17;
    v18 = v30[0] + 1;
    v31 += v17;
    v39[v16].ByteLength = v17;
    v39[v16].Buffer = (PVOID)(a8 + 28);
    v30[0] = v18;
    v19 = TxfAddLogRecAlignment(v39, v30, &v31, 8LL);
    v20 = v30[0];
    HIDWORD(v38[16]) = v31;
    v21 = (void *)(v37 + 28);
    v22 = *(_DWORD *)(v37 + 24) - 20;
    v23 = v22 + v31;
    LODWORD(v38[17]) = v22;
    v24 = v30[0];
    v39[v24].ByteLength = v22;
    v39[v24].Buffer = v21;
  }
  else
  {
    TxfAddLogRecAlignment(v39, v30, &v31, 8LL);
    v20 = v30[0];
    v22 = v38[17];
    v19 = v35;
    v29 = v30[0];
    LODWORD(v38[16]) = *(_DWORD *)(a11 + 128);
    HIDWORD(v38[15]) = v31;
    v23 = LODWORD(v38[16]) + v31;
    v39[v29].ByteLength = v38[16];
    v39[v29].Buffer = (PVOID)(a11 + *(unsigned int *)(a11 + 124));
  }
  v25 = v20 + 1;
  HIDWORD(v38[17]) = a6;
  LODWORD(v38[18]) = a7;
  *(_QWORD *)((char *)&v38[14] + 4) = a10;
  LOWORD(v38[14]) |= (*(_DWORD *)(a4 + 160) & 0x10000000) != 0;
  if ( (v38[0] & 2) != 0 )
    v26 = v23 - v22 - v19;
  else
    v26 = 0;
  v27 = LOWORD(v38[0]);
  LOWORD(v27) = ~LOWORD(v38[0]);
  return TxfTransWriteLogArray(v15, v39, v25, v13, a1, (v27 >> 6) & 1, (v38[0] & 0x42) != 0, v26, 0LL);
}
