/*
 * XREFs of sub_1805BEF50 @ 0x1805BEF50
 * Callers:
 *     sub_180170F30 @ 0x180170F30 (sub_180170F30.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C0680 @ 0x1805C0680 (sub_1805C0680.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C1820 @ 0x1805C1820 (sub_1805C1820.c)
 */

__int64 __fastcall sub_1805BEF50(__int64 a1, int a2, int a3)
{
  int v5; // ebx
  __int64 v6; // r8
  int v8; // [rsp+38h] [rbp-49h]
  int v9; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp-39h] BYREF
  int v11; // [rsp+58h] [rbp-29h]
  int v12; // [rsp+5Ch] [rbp-25h]
  int v13; // [rsp+60h] [rbp-21h]
  int v14; // [rsp+64h] [rbp-1Dh]
  int v15; // [rsp+68h] [rbp-19h]
  int v16; // [rsp+6Ch] [rbp-15h]
  __int64 v17; // [rsp+70h] [rbp-11h]
  int v18; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+80h] [rbp-1h] BYREF
  int v20; // [rsp+90h] [rbp+Fh]
  int v21; // [rsp+94h] [rbp+13h]
  int v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+9Ch] [rbp+1Bh]
  int v24; // [rsp+A0h] [rbp+1Fh]
  int v25; // [rsp+A4h] [rbp+23h]
  __int64 v26; // [rsp+A8h] [rbp+27h]
  __int64 v27; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v28; // [rsp+B8h] [rbp+37h] BYREF
  int v29; // [rsp+100h] [rbp+7Fh]

  v21 = 1;
  v18 = 0;
  v19[0] = 0LL;
  v19[1] = 0LL;
  v20 = 0;
  v5 = -1;
  v22 = -1;
  v23 = -1;
  v24 = 0;
  v25 = 1;
  v26 = 0LL;
  v9 = 0;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v11 = 0;
  v12 = 1;
  v13 = -1;
  v14 = -1;
  v15 = 0;
  v16 = 1;
  v17 = 0LL;
  if ( (int)sub_1805C0910(a1, a2, 0, (unsigned int)&v18, 0LL, 0LL) >= 0
    && (int)sub_1805C0910(a1, a3, 0, (unsigned int)&v9, 0LL, 0LL) >= 0
    && (int)sub_1805C1820(a1) >= 0
    && (int)sub_1805C1820(a1) >= 0 )
  {
    if ( v19[0] == v10[0] )
    {
      return abs32(v8 - v29);
    }
    else if ( (int)sub_1805BFAB8(a1 + 64, v19, &v28) >= 0 && (int)sub_1805BFAB8(a1 + 64, v10, &v27) >= 0 )
    {
      if ( v19[0] >= v10[0] )
      {
        v6 = v27;
        v5 = v8 + *(_DWORD *)(v27 + 48) - v29;
      }
      else
      {
        v6 = v28;
        v5 = v29 + *(_DWORD *)(v28 + 48) - v8;
      }
      if ( v6 && (unsigned int)sub_1805C0680(a1) && v5 > 0 )
        --v5;
    }
  }
  return (unsigned int)v5;
}
