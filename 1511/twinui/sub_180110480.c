/*
 * XREFs of sub_180110480 @ 0x180110480
 * Callers:
 *     sub_180046670 @ 0x180046670 (sub_180046670.c)
 *     sub_180110AB0 @ 0x180110AB0 (sub_180110AB0.c)
 * Callees:
 *     sub_180004C88 @ 0x180004C88 (sub_180004C88.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180027D00 @ 0x180027D00 (sub_180027D00.c)
 *     sub_1800281C0 @ 0x1800281C0 (sub_1800281C0.c)
 *     sub_180028780 @ 0x180028780 (sub_180028780.c)
 *     sub_180047728 @ 0x180047728 (sub_180047728.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     sub_1800FD64C @ 0x1800FD64C (sub_1800FD64C.c)
 *     sub_18010F818 @ 0x18010F818 (sub_18010F818.c)
 *     sub_18010F844 @ 0x18010F844 (sub_18010F844.c)
 *     sub_180110264 @ 0x180110264 (sub_180110264.c)
 *     sub_180111174 @ 0x180111174 (sub_180111174.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_180114830 @ 0x180114830 (sub_180114830.c)
 *     sub_18011773C @ 0x18011773C (sub_18011773C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E9158 @ 0x1803E9158 (sub_1803E9158.c)
 */

__int64 __fastcall sub_180110480(
        _QWORD *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(__int64 a1, __int64 a2, __int64 a3),
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v8; // r14d
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // edi
  int v13; // eax
  __int64 v14; // rbx
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  unsigned int v18; // r14d
  _QWORD **v19; // rbx
  _QWORD *v20; // rsi
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  __int64 (__fastcall *v23)(__int64, __int64, _QWORD *); // rdi
  int v24; // eax
  unsigned int v26; // r14d
  unsigned int v27; // r14d
  int v28; // eax
  __int64 (__fastcall *v29)(__int64, __int64, __int64); // rdi
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // edx
  int v34; // r9d
  int v35; // edx
  int v36; // eax
  __int64 v37; // rax
  int v38; // eax
  int v39; // r9d
  int v40; // edx
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  int v44; // [rsp+38h] [rbp-C8h]
  int v45; // [rsp+40h] [rbp-C0h]
  _QWORD *v46; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v49[40]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+108h]

  LODWORD(v46) = a2;
  v8 = a2;
  *a5 = 0LL;
  sub_18010F844(v49, a2, (int *)&v46);
  if ( v8 > 8 || (v9 = 278, !_bittest(&v9, v8)) )
  {
    v12 = -2147024809;
    v33 = 227;
    goto LABEL_70;
  }
  if ( (int)sub_180110264((__int64)a1, v8, 0, 0LL, 0LL) >= 0 )
  {
    v12 = -2147483635;
    v33 = 232;
LABEL_70:
    sub_1800E45D0((int)retaddr, v33, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v12);
    goto LABEL_29;
  }
  v10 = 0LL;
  v48 = 0LL;
  if ( a1[14] )
  {
    sub_1800FC5B0(&v48);
    v11 = sub_1800FD2C4(a1[11], a1[14], a1[15], a1[16], v41, &v48);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 243, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v11);
      goto LABEL_28;
    }
    v10 = v48;
  }
  v47 = 0LL;
  if ( a3 )
  {
    v46 = 0LL;
    sub_1800CA7D0((__int64 *)&v46);
    v29 = **a3;
    if ( v29 == sub_1800281C0 )
      v30 = sub_1800281C0((__int64)a3, (__int64)&stru_1805F7360, (__int64)&v46);
    else
      v30 = v29((__int64)a3, (__int64)&stru_1805F7360, (__int64)&v46);
    v12 = v30;
    if ( v30 < 0 )
    {
      v34 = v30;
      v35 = 251;
    }
    else
    {
      sub_1800FB8C4((__int64 *)&v47 + 1);
      v31 = sub_1800FD64C(
              (__int64)a3,
              (__int64)v46,
              v10,
              a1[14],
              (volatile signed __int32 *)a1[16],
              a1[20],
              a1[23],
              v44,
              (_QWORD *)&v47 + 1);
      v12 = v31;
      if ( v31 >= 0 )
      {
        sub_1800CA7D0((__int64 *)&v46);
        goto LABEL_9;
      }
      v34 = v31;
      v35 = 259;
    }
    sub_1800E45D0((int)retaddr, v35, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v34);
    sub_1800CA7D0((__int64 *)&v46);
    goto LABEL_27;
  }
  sub_1800FB8C4((__int64 *)&v47 + 1);
  v13 = sub_1800FD64C(
          a1[11],
          a1[12],
          v10,
          a1[14],
          (volatile signed __int32 *)a1[16],
          a1[20],
          a1[23],
          v44,
          (_QWORD *)&v47 + 1);
  v12 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0((int)retaddr, 270, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v13);
    goto LABEL_27;
  }
LABEL_9:
  v46 = 0LL;
  sub_180008184((__int64 *)&v46);
  v14 = 0LL;
  v46 = 0LL;
  if ( sub_180095C50(dword_18060BA10, &iid) )
  {
    v37 = *a1;
    v14 = (__int64)a1;
    v46 = a1;
    (*(void (__fastcall **)(_QWORD *))(v37 + 8))(a1);
  }
  else
  {
    if ( sub_180095C50(v15, &stru_18060BA00) )
    {
      v14 = (__int64)a1;
      goto LABEL_13;
    }
    if ( sub_180095C50(v16, v16) )
    {
      v14 = (__int64)(a1 + 1);
LABEL_13:
      v46 = (_QWORD *)v14;
LABEL_14:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      goto LABEL_15;
    }
    if ( sub_180095C50(v17, dword_18060BA20) )
    {
      v14 = (__int64)(a1 + 2);
      v36 = 0;
      v46 = a1 + 2;
    }
    else
    {
      v36 = -2147467262;
    }
    if ( v36 >= 0 )
      goto LABEL_14;
  }
LABEL_15:
  v18 = v8 - 1;
  if ( v18 )
  {
    v26 = v18 - 1;
    if ( v26 )
    {
      v27 = v26 - 2;
      if ( v27 )
      {
        if ( v27 != 4 )
          goto LABEL_19;
        sub_18011472C(&v47);
        v38 = sub_1803E9158(DWORD2(v47), v14, a1[13], a1[17], a1[18], a1[21], v43, (__int64)&v47);
        v12 = v38;
        if ( v38 >= 0 )
          goto LABEL_19;
        v39 = v38;
        v40 = 323;
      }
      else
      {
        sub_18011472C(&v47);
        v28 = sub_180047728(*((__int64 *)&v47 + 1), v14, a1[18], a1[17], v42, &v47);
        v12 = v28;
        if ( v28 >= 0 )
          goto LABEL_19;
        v39 = v28;
        v40 = 313;
      }
    }
    else
    {
      sub_18011472C(&v47);
      v32 = sub_180004C88(*((__int64 *)&v47 + 1), v14, a1[13], a1[17], a1[15], a1[21], a1[18], a1[22], v45, &v47);
      v12 = v32;
      if ( v32 >= 0 )
        goto LABEL_19;
      v39 = v32;
      v40 = 304;
    }
LABEL_68:
    sub_1800E45D0((int)retaddr, v40, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v39);
    goto LABEL_26;
  }
  sub_18011472C(&v47);
  v12 = sub_18011773C(DWORD2(v47), v14, a1[13], a1[17], a1[18], a1[19], v43, (__int64)&v47);
  if ( v12 == -2147019873 )
    sub_1800A3830((__int64)v49, 0);
  if ( v12 < 0 )
  {
    v40 = 292;
LABEL_67:
    v39 = v12;
    goto LABEL_68;
  }
LABEL_19:
  v19 = (_QWORD **)v47;
  v20 = a1 + 24;
  v21 = v20[1];
  if ( v21 != v20[3] || (int)sub_180111174(v20, v21 + 1) >= 0 )
  {
    ++v20[1];
    v22 = (_QWORD *)(16LL * v20[1] + *v20 - 16LL);
    if ( v22 )
    {
      *v22 = v19;
      sub_180007414(v22);
      v22[1] = *((_QWORD *)&v47 + 1);
      sub_180007414(v22 + 1);
    }
  }
  v23 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v19;
  if ( (char *)v23 == (char *)sub_180114830 )
  {
    v24 = sub_180114830(v19, a4, a5);
  }
  else if ( v23 == sub_180028780 )
  {
    v24 = sub_180028780((__int64)v19, a4, a5);
  }
  else if ( v23 == sub_180027D00 )
  {
    v24 = sub_180027D00((__int64)v19, a4, a5);
  }
  else
  {
    v24 = v23((__int64)v19, a4, a5);
  }
  v12 = v24;
  if ( v24 < 0 )
  {
    v40 = 329;
    goto LABEL_67;
  }
  sub_1800A3830((__int64)v49, 0);
  v12 = 0;
LABEL_26:
  sub_180008184((__int64 *)&v46);
LABEL_27:
  sub_1800FB8C4((__int64 *)&v47 + 1);
  sub_18011472C(&v47);
LABEL_28:
  sub_1800FC5B0(&v48);
LABEL_29:
  sub_18010F818(v49);
  return (unsigned int)v12;
}
