/*
 * XREFs of sub_1800108B0 @ 0x1800108B0
 * Callers:
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180012620 @ 0x180012620 (sub_180012620.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_180013190 @ 0x180013190 (sub_180013190.c)
 *     sub_18004B3E8 @ 0x18004B3E8 (sub_18004B3E8.c)
 *     sub_18004B4C8 @ 0x18004B4C8 (sub_18004B4C8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E3124 @ 0x1804E3124 (sub_1804E3124.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800108B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 (__fastcall *v7)(__int64); // rbx
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, __int64); // rbx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 (__fastcall *v14)(__int64); // rbx
  int v15; // eax
  bool v16; // r14
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-50h] BYREF
  int v22; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v25[16]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v26[16]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v24[1] = -2LL;
  *a5 = 0LL;
  v21 = a4;
  sub_180007414(&v21);
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 40LL);
  if ( v7 == sub_180013100 )
    v8 = sub_180013100(a3);
  else
    v8 = v7(a3);
  if ( v8 )
    goto LABEL_7;
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 168LL);
  if ( !(v9 == sub_180012620 ? sub_180012620(a3, a2) : (unsigned int)v9(a3, a2)) )
    goto LABEL_7;
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 48LL);
  if ( v14 == sub_180013190 )
    v15 = sub_180013190(a3);
  else
    v15 = v14(a3);
  v16 = v15 != 0;
  v24[0] = 0LL;
  if ( (int)sub_18004B3E8(&v21, v24) >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v24[0] + 56LL))(v24[0], v25);
    v12 = v17;
    if ( v17 >= 0 )
      goto LABEL_13;
    v18 = 1247LL;
LABEL_23:
    sub_1800E45D0(retaddr, v18, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v17);
    goto LABEL_29;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 24LL))(v21, v25);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = 1251LL;
    goto LABEL_23;
  }
LABEL_13:
  if ( !v16 )
  {
    v23 = 0LL;
    sub_1800CA7D0(&v23);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)a3 + 136LL))(a3, a2, &v23, 0LL);
    v12 = v19;
    if ( v19 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v23 + 48LL))(v23, 0LL, v26);
      v22 = 3;
      sub_1801368F0(&v21);
      v19 = sub_1804E3124(&v21, v26, v25, &v22);
      v12 = v19;
      if ( v19 >= 0 )
      {
        sub_1800CA7D0(&v23);
        goto LABEL_15;
      }
      v20 = 1269LL;
    }
    else
    {
      v20 = 1265LL;
    }
    sub_1800E45D0(retaddr, v20, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v19);
    sub_1800CA7D0(&v23);
LABEL_29:
    sub_1800DB3D8(v24);
    goto LABEL_8;
  }
  v22 = 3;
  v17 = sub_18004B4C8(&v21, &v22, v25);
  v12 = v17;
  if ( v17 < 0 )
  {
    v18 = 1256LL;
    goto LABEL_23;
  }
LABEL_15:
  sub_1800DB3D8(v24);
LABEL_7:
  v11 = v21;
  v21 = 0LL;
  *a5 = v11;
  v12 = 0;
LABEL_8:
  sub_1801368F0(&v21);
  return v12;
}
