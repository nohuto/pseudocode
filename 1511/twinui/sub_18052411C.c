/*
 * XREFs of sub_18052411C @ 0x18052411C
 * Callers:
 *     sub_180523B00 @ 0x180523B00 (sub_180523B00.c)
 *     sub_180523DC0 @ 0x180523DC0 (sub_180523DC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002AA00 @ 0x18002AA00 (sub_18002AA00.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180523CF0 @ 0x180523CF0 (sub_180523CF0.c)
 */

__int64 __fastcall sub_18052411C(__int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 **v2; // r12
  char v4; // r15
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rsi
  _QWORD *v13; // r13
  __int64 v14; // rbx
  DWORD SysColor; // eax
  __int64 v16; // rdx
  volatile signed __int32 *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v19[2]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v20[4]; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v1 = *(_QWORD *)(a1 + 72);
  v2 = (volatile signed __int32 **)(a1 + 64);
  v4 = 1;
  sub_18012DECC((volatile signed __int32 **)(a1 + 64));
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, volatile signed __int32 **))(*(_QWORD *)v1 + 56LL))(
         v1,
         *(_QWORD *)(a1 + 32),
         1LL,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 214, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v5);
LABEL_16:
    sub_180523CF0(a1);
    sub_18012DECC(v2);
    return v6;
  }
  v18 = *v2;
  sub_180007414(&v18);
  sub_180088B08((__int64 *)v19, (__int64 *)&v18, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v18);
  sub_180523CF0(a1);
  sub_180008184((__int64 *)(a1 + 40));
  v7 = sub_18002AA00((__int64 *)*v2, 0LL, (_DWORD *)(a1 + 88), 0LL, (_QWORD *)(a1 + 40));
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 221;
LABEL_13:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v7);
    goto LABEL_15;
  }
  v9 = *(_DWORD *)(a1 + 96) - *(_DWORD *)(a1 + 88);
  v10 = *(_DWORD *)(a1 + 100) - *(_DWORD *)(a1 + 92);
  v11 = *(_QWORD *)(a1 + 40);
  v20[0] = 0;
  v20[1] = 0;
  v20[2] = v9;
  v20[3] = v10;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, v20, 0LL, 0LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 223;
    goto LABEL_13;
  }
  v12 = *v2;
  v13 = (_QWORD *)(a1 + 48);
  v18 = (volatile signed __int32 *)0x100000001LL;
  sub_180008184((__int64 *)(a1 + 48));
  v14 = *(_QWORD *)v12;
  SysColor = GetSysColor(8);
  v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, volatile signed __int32 *, _DWORD *, __int64))(v14 + 96))(
         v12,
         0LL,
         SysColor,
         v18,
         dword_1805EE458,
         a1 + 48);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 227;
    goto LABEL_13;
  }
  sub_18013CE34();
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v13 + 32LL))(*v13, v16, 0LL, 0LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 229;
    goto LABEL_13;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v13 + 24LL))(*v13, v20, 0LL, 0LL);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 230;
    goto LABEL_13;
  }
  v4 = 0;
  v6 = 0;
LABEL_15:
  sub_180088A04(v19);
  if ( v4 )
    goto LABEL_16;
  return v6;
}
