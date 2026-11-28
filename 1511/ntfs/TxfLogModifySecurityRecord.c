/*
 * XREFs of TxfLogModifySecurityRecord @ 0x1C0139338
 * Callers:
 *     TxfModifySecurity @ 0x1C013767C (TxfModifySecurity.c)
 *     TxfUndoModifySecurityFile @ 0x1C01E7618 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0139970 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C0139A20 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfLogModifySecurityRecord(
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
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // r8d
  __int16 v17; // dx
  int v18; // r11d
  __int16 v19; // r8
  int v20; // r10d
  int v21; // r9d
  __int64 v22; // rdx
  unsigned __int16 v23; // r8
  unsigned int v24; // r9d
  __int64 v26; // rcx
  _WORD v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  __int16 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v31; // [rsp+62h] [rbp-9Eh]
  __int64 v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  _QWORD v35[20]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v36; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v37[30]; // [rsp+128h] [rbp+28h]

  v29 = 0;
  v33 = 0;
  v34 = a2;
  v28 = 148;
  memset(v35, 0, 0x94uLL);
  LOWORD(v35[0]) = a3;
  v36 = v35;
  v27[0] = 1;
  v35[1] = *(_QWORD *)(a4 + 288);
  v35[2] = *(_QWORD *)(a4 + 8);
  HIDWORD(v35[0]) = 10;
  v37[0] = 148;
  if ( !a11 )
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)&v36, (unsigned int)v27, (unsigned int)&v28, (__int64)&v35[10], a4);
LABEL_3:
    v14 = v29;
    goto LABEL_4;
  }
  v35[10] = *(_QWORD *)(a11 + 80);
  v31 = 2 * *(_WORD *)(a11 + 88);
  v30 = v31;
  if ( v31 )
    v32 = a11 + *(unsigned __int16 *)(a11 + 90);
  else
    v32 = 0LL;
  TxfAddUnicodeStringToLogRec(
    (unsigned int)&v36,
    (unsigned int)v27,
    (unsigned int)&v28,
    (unsigned int)&v35[11],
    (__int64)&v30);
  if ( (*(_DWORD *)(v34 + 16) & 0x20) != 0 )
    goto LABEL_3;
  v14 = 4;
LABEL_4:
  if ( a5 )
  {
    TxfAddFileIdentityToLogRec(a1, (unsigned int)&v36, (unsigned int)v27, (unsigned int)&v28, (__int64)&v35[12], a5);
  }
  else if ( !a11 || (*(_BYTE *)(a11 + 112) & 2) != 0 )
  {
    LOWORD(v35[14]) |= 2u;
  }
  else
  {
    v35[12] = *(_QWORD *)(a11 + 96);
    v31 = 2 * *(_WORD *)(a11 + 104);
    v30 = v31;
    if ( v31 )
      v32 = a11 + *(unsigned __int16 *)(a11 + 106);
    else
      v32 = 0LL;
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v36,
      (unsigned int)v27,
      (unsigned int)&v28,
      (unsigned int)&v35[13],
      (__int64)&v30);
  }
  if ( a8 || a9 )
  {
    TxfAddLogRecAlignment(&v36, v27, &v28, 8LL);
    v15 = 2LL * v27[0];
    v16 = *(_DWORD *)(a8 + 24) - 20;
    HIDWORD(v35[15]) = v28;
    LODWORD(v35[16]) = v16;
    v17 = v27[0] + 1;
    v28 += v16;
    v37[2 * v15] = v16;
    *(_QWORD *)&v37[2 * v15 - 2] = a8 + 28;
    v27[0] = v17;
    v18 = TxfAddLogRecAlignment(&v36, v27, &v28, 8LL);
    v19 = v27[0];
    v20 = *(_DWORD *)(a9 + 24) - 20;
    HIDWORD(v35[16]) = v28;
    v21 = v20 + v28;
    LODWORD(v35[17]) = v20;
    v22 = 2LL * v27[0];
    v37[2 * v22] = v20;
    *(_QWORD *)&v37[2 * v22 - 2] = a9 + 28;
  }
  else
  {
    TxfAddLogRecAlignment(&v36, v27, &v28, 8LL);
    v19 = v27[0];
    v20 = v35[17];
    v18 = v33;
    v26 = 2LL * v27[0];
    LODWORD(v35[16]) = *(_DWORD *)(a11 + 128);
    HIDWORD(v35[15]) = v28;
    v21 = LODWORD(v35[16]) + v28;
    v37[2 * v26] = v35[16];
    *(_QWORD *)&v37[2 * v26 - 2] = a11 + *(unsigned int *)(a11 + 124);
  }
  v23 = v19 + 1;
  HIDWORD(v35[17]) = a6;
  LODWORD(v35[18]) = a7;
  *(_QWORD *)((char *)&v35[14] + 4) = a10;
  LOWORD(v35[14]) |= (*(_DWORD *)(a4 + 160) & 0x10000000) != 0;
  if ( (v35[0] & 2) != 0 )
    v24 = v21 - v20 - v18;
  else
    v24 = 0;
  return TxfTransWriteLogArray(
           v34,
           (__int64)&v36,
           v23,
           v14,
           a1,
           ((unsigned __int8)~LOBYTE(v35[0]) >> 6) & 1,
           (v35[0] & 0x42) != 0,
           v24,
           0LL);
}
