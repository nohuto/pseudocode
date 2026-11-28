/*
 * XREFs of sub_1805B8C90 @ 0x1805B8C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ceilf @ 0x18015A7CE (ceilf.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_18059EFC8 @ 0x18059EFC8 (sub_18059EFC8.c)
 *     sub_1805BCF7C @ 0x1805BCF7C (sub_1805BCF7C.c)
 *     sub_1805C4F18 @ 0x1805C4F18 (sub_1805C4F18.c)
 *     sub_1805C508C @ 0x1805C508C (sub_1805C508C.c)
 */

__int64 __fastcall sub_1805B8C90(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // edi
  _DWORD *v8; // rax
  unsigned __int64 v9; // rax
  __int64 v11; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v14[72]; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+D8h] [rbp-28h]
  int v16; // [rsp+DCh] [rbp-24h]
  __int64 v17; // [rsp+E0h] [rbp-20h]
  _BYTE v18[72]; // [rsp+110h] [rbp+10h] BYREF
  int v19; // [rsp+158h] [rbp+58h]
  int v20; // [rsp+15Ch] [rbp+5Ch]
  int v21; // [rsp+160h] [rbp+60h]
  int v22; // [rsp+164h] [rbp+64h]
  _DWORD v23[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v24[64]; // [rsp+210h] [rbp+110h] BYREF
  int v25; // [rsp+250h] [rbp+150h]
  int v26; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v27; // [rsp+2D4h] [rbp+1D4h]
  __int64 v28; // [rsp+2D8h] [rbp+1D8h]
  int v29; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v30; // [rsp+2E4h] [rbp+1E4h]
  int v31; // [rsp+2E8h] [rbp+1E8h]
  int v32; // [rsp+2ECh] [rbp+1ECh]
  int v33; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v34; // [rsp+2F4h] [rbp+1F4h]
  int v35; // [rsp+2F8h] [rbp+1F8h]
  int v36; // [rsp+2FCh] [rbp+1FCh]

  v5 = sub_18004C034(a1, 0);
  v7 = sub_18004C034(v6, 1);
  sub_180398778(2u, 0, v7, 0, 0, 0, (__int64)v18);
  sub_180398778(2u, 1, v7, 0, 0, 0, (__int64)v14);
  sub_180398778(5u, 0, v5, 0, 0, 0, (__int64)v23);
  sub_1805C4F18(v24, v7);
  v29 = 0;
  v30 = 0;
  v33 = v19;
  v34 = v20;
  v35 = v21;
  v36 = v22;
  v26 = v15;
  v27 = v16;
  v31 = v23[0];
  v28 = v17;
  v32 = v23[1];
  LODWORD(v11) = (int)ceilf((float)a2 / (float)(int)v17);
  v8 = (_DWORD *)sub_1805C508C(v24, v13, a3);
  HIDWORD(v11) = *v8 / v25;
  v9 = sub_18059EFC8(&v26, &v29, &v11);
  v12 = v9;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1805BCF7C(
      HIDWORD(v9),
      v35 - v33,
      v9,
      HIDWORD(v9),
      v35 - v33,
      v36 - v34,
      v28 - v26,
      BYTE4(v28) - v27,
      v31 - v29,
      v32 - v30);
  return (unsigned int)SetAtlasingHints(&v12, &v33, &v26, &v29, 0LL, 0LL) == 0 ? 0x80004005 : 0;
}
