/*
 * XREFs of sub_180018694 @ 0x180018694
 * Callers:
 *     sub_1800181D0 @ 0x1800181D0 (sub_1800181D0.c)
 *     sub_1800D54C0 @ 0x1800D54C0 (sub_1800D54C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002AA00 @ 0x18002AA00 (sub_18002AA00.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007D210 @ 0x18007D210 (sub_18007D210.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_1800D5390 @ 0x1800D5390 (sub_1800D5390.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180137F6C @ 0x180137F6C (sub_180137F6C.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018694(__int64 a1)
{
  __int64 *v1; // rsi
  char v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64); // rsi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _DWORD *, _QWORD, _QWORD); // rsi
  int v17; // eax
  __int64 v18; // rbx
  _QWORD *v19; // rdi
  DWORD SysColor; // r12d
  __int64 (__fastcall *v21)(_DWORD, _DWORD, DWORD, _DWORD, __int64, __int64); // rsi
  int v22; // eax
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(_QWORD, __int64, _QWORD, _QWORD); // rsi
  int v25; // eax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _DWORD *, _QWORD, _QWORD); // rdi
  int v28; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v35[16]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v36[4]; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v1 = (__int64 *)(a1 + 152);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 152) )
  {
    sub_180008184((__int64 *)(a1 + 152));
    v6 = sub_180137F6C(v5, v4, v1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v30 = (unsigned int)v6;
      v31 = 293LL;
LABEL_26:
      sub_1800E45D0(retaddr, v31, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v30);
      goto LABEL_27;
    }
  }
  v8 = (__int64 *)(a1 + 144);
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v9 = *v1;
    sub_18012DECC(a1 + 144);
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 56LL);
    v11 = v10 == sub_18007D210
        ? sub_18007D210(v9, *(_QWORD *)(a1 + 88), 1LL, a1 + 144)
        : v10(v9, *(_QWORD *)(a1 + 88), 1LL, a1 + 144);
    v7 = v11;
    if ( v11 < 0 )
    {
      v30 = (unsigned int)v11;
      v31 = 300LL;
      goto LABEL_26;
    }
  }
  v34 = *v8;
  sub_180007414(&v34);
  sub_180088B08(v35, &v34, &xmmword_1805EE448, 0LL);
  sub_180127748(&v34);
  sub_1800D5390(a1);
  sub_180008184((__int64 *)(a1 + 104));
  v12 = sub_18002AA00(*v8, 0, (int)a1 + 188, 0, a1 + 104);
  v7 = v12;
  if ( v12 < 0 )
  {
    v32 = (unsigned int)v12;
    v33 = 309LL;
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192);
    v14 = *(_DWORD *)(a1 + 196) - *(_DWORD *)(a1 + 188);
    v36[0] = 0;
    v36[1] = 0;
    v15 = *(_QWORD *)(a1 + 104);
    v36[3] = v13;
    v36[2] = v14;
    v16 = *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL);
    if ( (char *)v16 == (char *)sub_18007A000 )
      v17 = sub_18007A000(v15, v36, 0LL, 0LL);
    else
      v17 = v16(v15, v36, 0LL, 0LL);
    v7 = v17;
    if ( v17 < 0 )
    {
      v33 = 311LL;
    }
    else
    {
      v18 = *v8;
      v19 = (_QWORD *)(a1 + 112);
      v34 = 0x100000001LL;
      sub_180008184((__int64 *)(a1 + 112));
      SysColor = GetSysColor(8);
      v21 = *(__int64 (__fastcall **)(_DWORD, _DWORD, DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v18 + 96LL);
      if ( v21 == sub_18009A220 )
        v22 = sub_18009A220(v18, 0, SysColor, v34, (__int64)&unk_1805EE458, a1 + 112);
      else
        v22 = v21(v18, 0LL, SysColor, v34, (__int64)&unk_1805EE458, a1 + 112);
      v7 = v22;
      if ( v22 < 0 )
      {
        v33 = 315LL;
      }
      else
      {
        sub_18013CE34();
        v24 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v19 + 32LL);
        if ( v24 == sub_1800795E0 )
          v25 = sub_1800795E0(*v19, v23, 0LL, 0LL);
        else
          v25 = v24(*v19, v23, 0LL, 0LL);
        v7 = v25;
        if ( v25 < 0 )
        {
          v33 = 317LL;
        }
        else
        {
          v26 = *v19;
          v27 = *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v19 + 24LL);
          if ( (char *)v27 == (char *)sub_18007A000 )
            v28 = sub_18007A000(v26, v36, 0LL, 0LL);
          else
            v28 = v27(v26, v36, 0LL, 0LL);
          v7 = v28;
          if ( v28 >= 0 )
          {
            v3 = 0;
            v7 = 0;
            goto LABEL_21;
          }
          v33 = 318LL;
        }
      }
    }
    v32 = v7;
  }
  sub_1800E45D0(retaddr, v33, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v32);
LABEL_21:
  sub_180088A04(v35);
  if ( v3 )
LABEL_27:
    sub_1800D5390(a1);
  return v7;
}
