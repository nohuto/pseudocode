/*
 * XREFs of sub_1800CA3E4 @ 0x1800CA3E4
 * Callers:
 *     pfnThreadProc @ 0x1800CA260 (pfnThreadProc.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CA8C8 @ 0x1800CA8C8 (sub_1800CA8C8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801121DC @ 0x1801121DC (sub_1801121DC.c)
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CA3E4(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+80h] [rbp-29h] BYREF
  __int64 v21; // [rsp+88h] [rbp-21h] BYREF
  __int64 v22; // [rsp+90h] [rbp-19h] BYREF
  __int64 v23; // [rsp+98h] [rbp-11h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-1h] BYREF
  LPVOID v26; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+Fh] BYREF
  LPVOID v28; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+1Fh] BYREF
  LPVOID v30[6]; // [rsp+D0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]
  LPVOID v32; // [rsp+110h] [rbp+67h] BYREF
  __int64 v33; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v34; // [rsp+120h] [rbp+77h] BYREF
  __int64 v35; // [rsp+128h] [rbp+7Fh] BYREF

  v32 = 0LL;
  sub_1800CA7D0(&v32);
  v2 = sub_1800B79AC(a1, (const IID *)&unk_1805F24C8, &v32, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      428LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v2);
    goto LABEL_31;
  }
  v30[0] = 0LL;
  sub_1800FCF00(v30);
  v4 = sub_1800B79AC(a1 + 1, &stru_1805F6B28, v30, 0);
  v3 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      430LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v4);
    goto LABEL_30;
  }
  v28 = 0LL;
  sub_1800CA7D0(&v28);
  v5 = sub_1800B79AC(a1 + 2, &stru_1805F7360, &v28, 0);
  v3 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      432LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v5);
    goto LABEL_29;
  }
  v26 = 0LL;
  sub_180008184((__int64 *)&v26);
  v6 = sub_1800B79AC(a1 + 3, &stru_1805F24D8, &v26, 0);
  v3 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      434LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v6);
    goto LABEL_28;
  }
  v24 = 0LL;
  sub_1800FC200(&v24);
  v7 = sub_1800B79AC(a1 + 4, &stru_1805F7570, (LPVOID *)&v24, 0);
  v3 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      436LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v7);
    goto LABEL_27;
  }
  v22 = 0LL;
  sub_1800CA7D0(&v22);
  v8 = sub_1800B79AC(a1 + 5, &stru_1805F5278, (LPVOID *)&v22, 0);
  v3 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      438LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v8);
    goto LABEL_26;
  }
  v20 = 0LL;
  sub_1800F94E0(&v20);
  v9 = sub_1800B79AC(a1 + 6, &stru_1805F24E8, (LPVOID *)&v20, 0);
  v3 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      440LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v9);
    goto LABEL_25;
  }
  v25 = 0LL;
  sub_1800CA7D0(&v25);
  v10 = sub_1800B79AC(a1 + 7, &stru_1805F2AA0, (LPVOID *)&v25, 0);
  v3 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      442LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v10);
    goto LABEL_24;
  }
  v27 = 0LL;
  sub_1800CA7D0(&v27);
  v11 = sub_1800B79AC(a1 + 8, (const IID *)dword_1805EF4D0, (LPVOID *)&v27, 0);
  v3 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      444LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v11);
    goto LABEL_23;
  }
  v23 = 0LL;
  sub_1800CA8C8(&v23);
  v12 = sub_1800B79AC(a1 + 9, &stru_1805F25E0, (LPVOID *)&v23, 0);
  v3 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      446LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v12);
    goto LABEL_22;
  }
  v29 = 0LL;
  sub_180008184(&v29);
  v13 = sub_1800B79AC(a1 + 10, &stru_1805F34E8, (LPVOID *)&v29, 0);
  v3 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      448LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v13);
    goto LABEL_21;
  }
  v21 = 0LL;
  sub_1800CA7D0(&v21);
  v14 = sub_1800B79AC(a1 + 11, &stru_1805F48C0, (LPVOID *)&v21, 0);
  v3 = v14;
  if ( v14 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      450LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v14);
    goto LABEL_20;
  }
  v35 = 0LL;
  sub_1800CA7D0(&v35);
  v15 = sub_1800B79AC(a1 + 12, &stru_1805F24F8, (LPVOID *)&v35, 0);
  v3 = v15;
  if ( v15 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      452LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v15);
    goto LABEL_19;
  }
  v34 = 0LL;
  sub_1800CA7D0(&v34);
  v16 = sub_1800B79AC(a1 + 13, &stru_1805F4BA8, (LPVOID *)&v34, 0);
  v3 = v16;
  if ( v16 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      454LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v16);
    goto LABEL_18;
  }
  v33 = 0LL;
  sub_18013F61C(&v33);
  v17 = sub_1801121DC((_DWORD)v32, v30[0], (_DWORD)v28, (_DWORD)v26, v24, v22, v20, v25, v27, v23, v29, v21, v35, v34);
  v3 = v17;
  if ( v17 < 0 )
  {
    v19 = 472LL;
LABEL_48:
    sub_1800E45D0(
      retaddr,
      v19,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v17);
    goto LABEL_17;
  }
  v17 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v32 + 24LL))(v32, v33);
  v3 = v17;
  if ( v17 < 0 )
  {
    v19 = 475LL;
    goto LABEL_48;
  }
LABEL_17:
  sub_18013F61C(&v33);
LABEL_18:
  sub_1800CA7D0(&v34);
LABEL_19:
  sub_1800CA7D0(&v35);
LABEL_20:
  sub_1800CA7D0(&v21);
LABEL_21:
  sub_180008184(&v29);
LABEL_22:
  sub_1800CA8C8(&v23);
LABEL_23:
  sub_1800CA7D0(&v27);
LABEL_24:
  sub_1800CA7D0(&v25);
LABEL_25:
  sub_1800F94E0(&v20);
LABEL_26:
  sub_1800CA7D0(&v22);
LABEL_27:
  sub_1800FC200(&v24);
LABEL_28:
  sub_180008184((__int64 *)&v26);
LABEL_29:
  sub_1800CA7D0(&v28);
LABEL_30:
  sub_1800FCF00(v30);
LABEL_31:
  sub_1800CA7D0(&v32);
  return v3;
}
