/*
 * XREFs of rijndaelDecrypt256 @ 0x1C0057468
 * Callers:
 *     EfsAesDec_RSA32K @ 0x1C0055160 (EfsAesDec_RSA32K.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

__int64 __fastcall rijndaelDecrypt256(_DWORD *a1, int *a2, _DWORD *a3)
{
  int v4; // r10d
  int v6; // r9d
  int v7; // r11d
  int v8; // ebx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // r11
  __int64 i; // r8
  __int64 j; // r8
  __int64 result; // rax
  int v18; // [rsp+0h] [rbp-30h]
  int v19; // [rsp+4h] [rbp-2Ch]
  int v20; // [rsp+8h] [rbp-28h]
  int v21; // [rsp+Ch] [rbp-24h]
  int v22; // [rsp+10h] [rbp-20h] BYREF
  int v23; // [rsp+14h] [rbp-1Ch]
  int v24; // [rsp+18h] [rbp-18h]
  int v25; // [rsp+1Ch] [rbp-14h]

  v4 = a1[2] ^ a3[58];
  v6 = a1[3] ^ a3[59];
  v7 = a1[1] ^ a3[57];
  v8 = *a1 ^ a3[56];
  v9 = T6[(unsigned __int8)((unsigned __int16)(*((_WORD *)a1 + 6) ^ *((_WORD *)a3 + 118)) >> 8)];
  v21 = v6;
  v10 = T7[BYTE2(v4)] ^ v9;
  v20 = v4;
  v19 = v7;
  v22 = T5[(unsigned __int8)v8] ^ T8[HIBYTE(v7)] ^ v10;
  v23 = T5[(unsigned __int8)v7] ^ T6[BYTE1(v8)] ^ T8[HIBYTE(v4)] ^ T7[BYTE2(v6)];
  v11 = T5[(unsigned __int8)v4] ^ T7[BYTE2(v8)] ^ T6[BYTE1(v7)] ^ T8[HIBYTE(v6)];
  v18 = v8;
  v12 = T7[BYTE2(v7)] ^ T6[BYTE1(v4)];
  v24 = v11;
  v25 = T5[(unsigned __int8)v6] ^ T8[HIBYTE(v8)] ^ v12;
  v13 = (char *)a3 - (char *)&v22 + 208;
  v14 = 12LL;
  do
  {
    for ( i = 0LL; i < 16; i += 4LL )
      *(int *)((char *)&v18 + i) = *(int *)((char *)&v22 + i) ^ *(int *)((char *)&v22 + i + v13);
    v13 -= 16LL;
    v22 = T8[HIBYTE(v19)] ^ T7[BYTE2(v20)] ^ T6[BYTE1(v21)] ^ T5[(unsigned __int8)v18];
    v23 = T8[HIBYTE(v20)] ^ T7[BYTE2(v21)] ^ T6[BYTE1(v18)] ^ T5[(unsigned __int8)v19];
    v24 = T8[HIBYTE(v21)] ^ T7[BYTE2(v18)] ^ T6[BYTE1(v19)] ^ T5[(unsigned __int8)v20];
    v25 = T8[HIBYTE(v18)] ^ T7[BYTE2(v19)] ^ T6[BYTE1(v20)] ^ T5[(unsigned __int8)v21];
    --v14;
  }
  while ( v14 );
  for ( j = 0LL; j < 16; j += 4LL )
    *(int *)((char *)&v18 + j) = *(int *)((char *)&v22 + j) ^ *(int *)((char *)&v22 + j + (char *)a3 - (char *)&v22 + 16);
  LOBYTE(v22) = S5[(unsigned __int8)v18];
  BYTE1(v22) = S5[BYTE1(v21)];
  BYTE2(v22) = S5[BYTE2(v20)];
  HIBYTE(v22) = S5[HIBYTE(v19)];
  LOBYTE(v23) = S5[(unsigned __int8)v19];
  BYTE1(v23) = S5[BYTE1(v18)];
  BYTE2(v23) = S5[BYTE2(v21)];
  HIBYTE(v23) = S5[HIBYTE(v20)];
  LOBYTE(v24) = S5[(unsigned __int8)v20];
  BYTE1(v24) = S5[BYTE1(v19)];
  BYTE2(v24) = S5[BYTE2(v18)];
  HIBYTE(v24) = S5[HIBYTE(v21)];
  LOBYTE(v25) = S5[(unsigned __int8)v21];
  BYTE1(v25) = S5[BYTE1(v20)];
  BYTE2(v25) = S5[BYTE2(v19)];
  HIBYTE(v25) = S5[HIBYTE(v18)];
  *a2 = v22 ^ *a3;
  a2[1] = v23 ^ a3[1];
  a2[2] = v24 ^ a3[2];
  result = (unsigned int)v25 ^ a3[3];
  a2[3] = result;
  return result;
}
