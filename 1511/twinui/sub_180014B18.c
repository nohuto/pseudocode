/*
 * XREFs of sub_180014B18 @ 0x180014B18
 * Callers:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_180013190 @ 0x180013190 (sub_180013190.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_18003D120 @ 0x18003D120 (sub_18003D120.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014B18(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rdi
  int v3; // eax
  __int64 (__fastcall *v4)(__int64); // rdi
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  int v18; // r14d
  int v19; // r15d
  int v20; // r12d
  int v21; // esi
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // [rsp+38h] [rbp-59h] BYREF
  __int64 v25; // [rsp+40h] [rbp-51h] BYREF
  __int64 v26; // [rsp+48h] [rbp-49h] BYREF
  __int64 v27; // [rsp+50h] [rbp-41h] BYREF
  __int64 v28[2]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v29; // [rsp+68h] [rbp-29h] BYREF
  __int128 v30; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp-9h] BYREF
  _DWORD v32[10]; // [rsp+98h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 32) + 40LL);
  if ( v2 == sub_180013100 )
    v3 = sub_180013100(*(_QWORD *)(a1 + 32));
  else
    v3 = v2(*(_QWORD *)(a1 + 32));
  if ( v3 )
    return 0LL;
  v4 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 32) + 48LL);
  if ( v4 == sub_180013190 ? sub_180013190(*(_QWORD *)(a1 + 32)) : (unsigned int)v4(*(_QWORD *)(a1 + 32)) )
    return 0LL;
  v27 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 56) )
  {
    sub_1800C0864(&v27, a1 + 56);
    v7 = v27;
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(a1 + 32);
  sub_180008184((__int64 *)(a1 + 56));
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64))(*(_QWORD *)v11 + 96LL))(
          v11,
          0LL,
          1LL,
          &unk_1805F0E38,
          a1 + 56);
  v10 = v12;
  if ( v12 >= 0 )
  {
LABEL_12:
    v8 = *(_QWORD *)(a1 + 32);
    v26 = 0LL;
    sub_1800CA7D0(&v26);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v8 + 136LL))(v8, v7, &v26, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(retaddr, 393LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v9);
LABEL_27:
      sub_1800CA7D0(&v26);
      goto LABEL_28;
    }
    v25 = 0LL;
    v13 = sub_18003D120(&v26, &v25);
    v10 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0(retaddr, 395LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v13);
LABEL_26:
      sub_180008184(&v25);
      goto LABEL_27;
    }
    v14 = *(_QWORD *)(a1 + 32);
    v24 = 0LL;
    sub_180008184(&v24);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v14 + 104LL))(
           v14,
           v26,
           1LL,
           5LL,
           &unk_1805FCF40,
           &v24) < 0 )
    {
      v15 = *(_QWORD *)(a1 + 32);
      sub_180008184(&v24);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v15 + 104LL))(
              v15,
              v26,
              0xFFFFFFFFLL,
              5LL,
              &unk_1805FCF40,
              &v24);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 401LL;
LABEL_38:
        sub_1800E45D0(retaddr, v17, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v16);
        goto LABEL_25;
      }
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), v32);
    v18 = v32[0];
    v19 = v32[2];
    v20 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v25 + 72LL))(v25, v32);
    v21 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v24 + 72LL))(v24, v32);
    if ( (int)(v20 + v21 + sub_180039F38(v32)) > v19 - v18 )
    {
      v16 = sub_180013ED8(a1, v7, 5u);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 456LL;
        goto LABEL_38;
      }
LABEL_24:
      v10 = 0;
LABEL_25:
      sub_180008184(&v24);
      goto LABEL_26;
    }
    v30 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v25 + 48LL))(v25, 0LL, &v30);
    v29 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v24 + 48LL))(v24, 0LL, &v29);
    if ( DWORD2(v30) - (int)v30 < v20 )
    {
      DWORD2(v30) = v30 + v20;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v25 + 96LL))(v25, 0LL, &v30);
      v28[0] = 0LL;
      v28[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 96LL))(v24, 0LL, v28);
      sub_180013E1C(a1, 1);
      goto LABEL_24;
    }
    if ( DWORD2(v29) - (int)v29 >= v21 )
      goto LABEL_24;
    v28[0] = 0LL;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) == 1 )
    {
      v22 = v24;
      sub_180008184(v28);
      v23 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v22 + 40LL))(v22, &unk_1805F0E38, v28);
      if ( v23 < 0 )
      {
        sub_180145174(retaddr, 439LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v23);
LABEL_35:
        sub_180008184(v28);
        goto LABEL_24;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 168LL))(
             *(_QWORD *)(a1 + 24),
             v28[0]) )
      {
        goto LABEL_35;
      }
    }
    DWORD2(v29) = v21 + v29;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v24 + 96LL))(v24, 0LL, &v29);
    v31[0] = 0LL;
    v31[1] = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v25 + 96LL))(v25, 0LL, v31);
    sub_180013E1C(a1, 1);
    goto LABEL_35;
  }
  sub_1800E45D0(retaddr, 388LL, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", (unsigned int)v12);
LABEL_28:
  sub_180008184(&v27);
  return v10;
}
