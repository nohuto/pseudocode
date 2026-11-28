/*
 * XREFs of sub_180288A70 @ 0x180288A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028717C @ 0x18028717C (sub_18028717C.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 *     sub_18028742C @ 0x18028742C (sub_18028742C.c)
 *     sub_1802880CC @ 0x1802880CC (sub_1802880CC.c)
 *     sub_180288F20 @ 0x180288F20 (sub_180288F20.c)
 *     sub_18028999C @ 0x18028999C (sub_18028999C.c)
 *     sub_1802899D4 @ 0x1802899D4 (sub_1802899D4.c)
 *     sub_18028C398 @ 0x18028C398 (sub_18028C398.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180288A70(__int64 a1, int a2)
{
  int v4; // r14d
  int v5; // eax
  int v6; // r14d
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // r15
  int v15; // esi
  int v16; // edi
  int v17; // eax
  int v18; // eax
  unsigned int v19; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v22[48]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+88h] [rbp-80h] BYREF
  __int128 v24; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v25[40]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v26[40]; // [rsp+1E8h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+360h] [rbp+258h]

  v21[0] = -2LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16))
    || ((a2 - 37) & 0xFFFFFFFD) != 0 )
  {
    if ( a2 == 13 || a2 == 27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16)) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 152LL))(*(_QWORD *)(a1 + 16));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24));
      if ( **(_DWORD **)(a1 + 112) == 1 )
      {
        sub_18028999C(a1 + 64, v25);
        sub_18010D850((__int64)v25, 0);
        sub_180287400(v25);
      }
    }
  }
  else
  {
    if ( GetKeyState(17) < 0 || GetSystemMetrics(30) / 2 <= 1 )
      v4 = 1;
    else
      v4 = GetSystemMetrics(30) / 2;
    v5 = -1;
    if ( a2 == 39 )
      v5 = 1;
    v6 = v5 * v4;
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 16) + 88LL))(*(_QWORD *)(a1 + 16), &v23);
    LODWORD(v23) = v6 + v23;
    DWORD2(v23) += v6;
    v24 = 0uLL;
    *(_OWORD *)&v21[1] = v23;
    v8 = sub_1802880CC(v7, *(_QWORD *)(a1 + 24), (__int128 *)&v21[1], &v24);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 372;
LABEL_11:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v8);
      return v9;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 16) + 80LL))(*(_QWORD *)(a1 + 16), &v24);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 373;
      goto LABEL_11;
    }
    if ( **(_DWORD **)(a1 + 112) != 1 )
    {
      v20 = 1;
      v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 64LL))(*(_QWORD *)(a1 + 16));
      sub_18028717C(v25, &v19, &v20);
      v12 = sub_1802899D4(v25, v26);
      sub_18028742C(a1 + 64, v12);
      sub_180287400(v26);
      sub_180287400(v25);
    }
    v13 = *(_QWORD *)(a1 + 16);
    v14 = *(_QWORD *)(a1 + 24);
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 64LL))(v13);
    v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, v22);
    if ( (int)sub_18028C398(v14, v17, (unsigned int)&v24, v16, v15, (__int64)&v19) >= 0 )
    {
      v18 = sub_180288F20(a1 - 8, *(_QWORD *)(a1 + 24), v19, 3LL);
      if ( v18 < 0 )
        sub_180145174((int)retaddr, 393, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v18);
    }
  }
  return 0LL;
}
