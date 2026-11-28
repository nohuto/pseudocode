/*
 * XREFs of sub_18021346C @ 0x18021346C
 * Callers:
 *     sub_18020EA70 @ 0x18020EA70 (sub_18020EA70.c)
 *     sub_18020EAB0 @ 0x18020EAB0 (sub_18020EAB0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_180207290 @ 0x180207290 (sub_180207290.c)
 *     sub_1802072A8 @ 0x1802072A8 (sub_1802072A8.c)
 *     sub_1802088F0 @ 0x1802088F0 (sub_1802088F0.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_18020A208 @ 0x18020A208 (sub_18020A208.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_18055FBC4 @ 0x18055FBC4 (sub_18055FBC4.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 *     sub_180581120 @ 0x180581120 (sub_180581120.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_18021346C(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v6; // rbx
  void *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // r9
  void *v11; // r8
  void *v12; // rax
  char v13; // r10
  __int64 v14; // r8
  unsigned int v15; // esi
  void *v17; // [rsp+38h] [rbp-89h] BYREF
  void *v18; // [rsp+40h] [rbp-81h] BYREF
  void *v19; // [rsp+48h] [rbp-79h] BYREF
  void *v20; // [rsp+50h] [rbp-71h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-69h] BYREF
  int v22; // [rsp+60h] [rbp-61h] BYREF
  __int64 v23; // [rsp+64h] [rbp-5Dh]
  void *v24; // [rsp+70h] [rbp-51h]
  void *v25; // [rsp+78h] [rbp-49h]
  __int64 v26; // [rsp+80h] [rbp-41h] BYREF
  int v27; // [rsp+88h] [rbp-39h]
  __int128 v28; // [rsp+90h] [rbp-31h]
  LPVOID v29[4]; // [rsp+A0h] [rbp-21h] BYREF
  int v30; // [rsp+C0h] [rbp-1h]
  char v31; // [rsp+C4h] [rbp+3h]
  char v32[32]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+27h]
  void *v34; // [rsp+138h] [rbp+77h] BYREF
  void **v35; // [rsp+140h] [rbp+7Fh] BYREF

  v33 = -2LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B7F0);
  v6 = 0LL;
  *a3 = 0LL;
  v17 = 0LL;
  v7 = 0LL;
  v19 = 0LL;
  hMem = 0LL;
  v20 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)sub_180214F64(&v35, &v17, &v20) >= 0 )
  {
    LocalFree(0LL);
    if ( (int)sub_180581120(&hMem) >= 0 )
    {
      CoTaskMemFree(0LL);
      if ( (int)sub_18057F0C4(&v19) >= 0 )
      {
        sub_18055FBC4(v9, v8, &v34);
        v24 = v17;
        v17 = 0LL;
        v25 = v19;
        v7 = 0LL;
        v19 = 0LL;
        sub_1802072A8(&v34, &hMem);
        sub_180207290(&v18, (__int64 *)&v20);
        v26 = 0LL;
        v27 = 7;
        v28 = 0LL;
        v29[0] = v10;
        v24 = 0LL;
        v29[1] = v11;
        v25 = 0LL;
        v29[2] = v34;
        v34 = 0LL;
        v12 = v18;
        v18 = 0LL;
        v29[3] = v12;
        v30 = (int)v35;
        v31 = v13;
        sub_1802098E8((__int64)v32, (__int64)&v26);
        v22 = 1;
        v23 = 4LL;
        v15 = sub_1802088F0((__int64)&v22, a3, v14, a1, a2, (__int64)v29);
        sub_18020A208(v29);
        sub_18020A5C4((__int64)&v26);
        v35 = &v18;
        sub_180142FFC(&v18);
        LocalFree(0LL);
        CoTaskMemFree(0LL);
        CoTaskMemFree(0LL);
        goto LABEL_9;
      }
      v7 = v19;
    }
  }
  v15 = -2147024891;
  v6 = v17;
LABEL_9:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AA00);
  sub_180142FFC(&v20);
  LocalFree(hMem);
  CoTaskMemFree(v7);
  CoTaskMemFree(v6);
  return v15;
}
