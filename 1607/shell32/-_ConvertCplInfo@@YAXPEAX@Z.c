/*
 * XREFs of ?_ConvertCplInfo@@YAXPEAX@Z @ 0x18044E530
 * Callers:
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18044E68C (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall _ConvertCplInfo(void *a1)
{
  __int128 v2; // xmm0
  __int64 v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _OWORD v15[2]; // [rsp+40h] [rbp-108h] BYREF
  _OWORD v16[4]; // [rsp+60h] [rbp-E8h] BYREF
  _OWORD v17[8]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+120h] [rbp-28h]
  int v19; // [rsp+128h] [rbp-20h]

  v2 = *((_OWORD *)a1 + 2);
  v3 = *((_QWORD *)a1 + 30);
  v15[0] = *((_OWORD *)a1 + 1);
  v4 = *((_OWORD *)a1 + 3);
  v15[1] = v2;
  v5 = *((_OWORD *)a1 + 4);
  v16[0] = v4;
  v6 = *((_OWORD *)a1 + 5);
  v16[1] = v5;
  v7 = *((_OWORD *)a1 + 6);
  v16[2] = v6;
  v8 = *((_OWORD *)a1 + 8);
  v16[3] = v7;
  v17[0] = *((_OWORD *)a1 + 7);
  v9 = *((_OWORD *)a1 + 9);
  v17[1] = v8;
  v10 = *((_OWORD *)a1 + 10);
  v17[2] = v9;
  v11 = *((_OWORD *)a1 + 11);
  v17[3] = v10;
  v12 = *((_OWORD *)a1 + 12);
  v17[4] = v11;
  v13 = *((_OWORD *)a1 + 13);
  v17[5] = v12;
  v14 = *((_OWORD *)a1 + 14);
  v17[6] = v13;
  v17[7] = v14;
  v18 = v3;
  v19 = *((_DWORD *)a1 + 62);
  MultiByteToWideChar(0, 1u, (LPCCH)v15 + 12, 32, (LPWSTR)a1 + 14, 32);
  MultiByteToWideChar(0, 1u, (LPCCH)v16 + 12, 64, (LPWSTR)a1 + 46, 64);
  MultiByteToWideChar(0, 1u, (LPCCH)v17 + 12, 128, (LPWSTR)a1 + 110, 128);
  *(_DWORD *)a1 = 476;
}
