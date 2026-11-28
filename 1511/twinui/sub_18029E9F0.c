/*
 * XREFs of sub_18029E9F0 @ 0x18029E9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801380AC @ 0x1801380AC (sub_1801380AC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029A9C0 @ 0x18029A9C0 (sub_18029A9C0.c)
 *     sub_18029B254 @ 0x18029B254 (sub_18029B254.c)
 *     sub_18029B2F0 @ 0x18029B2F0 (sub_18029B2F0.c)
 *     sub_18029B3B4 @ 0x18029B3B4 (sub_18029B3B4.c)
 *     sub_18029B500 @ 0x18029B500 (sub_18029B500.c)
 *     sub_18029BA88 @ 0x18029BA88 (sub_18029BA88.c)
 *     sub_18029C2C0 @ 0x18029C2C0 (sub_18029C2C0.c)
 *     sub_18029CB1C @ 0x18029CB1C (sub_18029CB1C.c)
 *     sub_18029D390 @ 0x18029D390 (sub_18029D390.c)
 *     sub_18029D400 @ 0x18029D400 (sub_18029D400.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18029E9F0(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        __int64 a7,
        float a8,
        char a9)
{
  __int64 v13; // rax
  unsigned __int32 v14; // ebx
  int v15; // r9d
  int v16; // edx
  __int64 v17; // rax
  float *v18; // r14
  _QWORD *v19; // r15
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // edx
  float *v24; // rdi
  float *v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  bool v29; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  int v34; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  _QWORD v37[40]; // [rsp+88h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+210h] [rbp+108h]

  v36 = -2LL;
  sub_18029BA88(v37, (char)a2);
  v13 = *a2;
  if ( !*a2 )
    v13 = a2[1];
  if ( !v13 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    v16 = 383;
LABEL_22:
    sub_1800E45D0(
      (int)retaddr,
      v16,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v15);
    goto LABEL_38;
  }
  if ( !a3 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    v16 = 384;
    goto LABEL_22;
  }
  if ( !a4 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    v16 = 385;
    goto LABEL_22;
  }
  if ( !a7 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    v16 = 386;
    goto LABEL_22;
  }
  sub_18029B254((__int64)v37);
  v17 = *(_QWORD *)(a1 + 272);
  if ( !v17 )
    v17 = *(_QWORD *)(a1 + 280);
  if ( !v17 )
  {
    *(_OWORD *)(a1 + 272) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 264) = a3;
    sub_180008134((__int64 *)(a1 + 296), a4);
    *(_BYTE *)(a1 + 332) = a9;
    v18 = (float *)(a1 + 312);
    *(_OWORD *)(a1 + 312) = *a5;
    *(_DWORD *)(a1 + 328) = a6;
    v19 = (_QWORD *)(a1 + 304);
    sub_180008184((__int64 *)(a1 + 304));
    v21 = sub_18029CB1C(v20, a7, (_QWORD *)(a1 + 304));
    v14 = v21;
    if ( v21 < 0 )
    {
      v16 = 411;
LABEL_21:
      v15 = v21;
      goto LABEL_22;
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v19 + 48LL))(*v19, &v35);
    v14 = v21;
    if ( v21 < 0 )
    {
      v16 = 414;
      goto LABEL_21;
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v19 + 64LL))(*v19, &v34);
    v14 = v21;
    if ( v21 < 0 )
    {
      v16 = 417;
      goto LABEL_21;
    }
    v30 = 0;
    v33 = 0LL;
    if ( (int)sub_18029A9C0((_QWORD *)(a1 + 304), &v33) >= 0 )
    {
      v31 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 48LL))(v33, &v31);
      v14 = v22;
      if ( v22 < 0 )
      {
        v23 = 427;
LABEL_28:
        sub_1800E45D0(
          (int)retaddr,
          v23,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v22);
        sub_180008184(&v31);
LABEL_37:
        sub_180008184(&v33);
        goto LABEL_38;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 56LL))(v31, &v30);
      v14 = v22;
      if ( v22 < 0 )
      {
        v23 = 428;
        goto LABEL_28;
      }
      sub_180008184(&v31);
    }
    v29 = *(_BYTE *)(a1 + 332) != 0;
    v24 = (float *)(a1 + 316);
    sub_18029B3B4(
      (__int64)v37,
      (__int64)&v29,
      a1 + 312,
      a1 + 316,
      a1 + 320,
      a1 + 324,
      (int *)(a1 + 328),
      &v35,
      &v34,
      (__int64)&v30);
    v25 = (float *)(a1 + 312);
    v26 = 4LL;
    do
    {
      *v25 = (float)(a8 / 96.0) * *v25;
      ++v25;
      --v26;
    }
    while ( v26 );
    sub_18029B500((__int64)v37, a1 + 312, a1 + 316, a1 + 320, a1 + 324);
    Point.x = (int)*v18;
    Point.y = (int)*v24;
    if ( ClientToScreen(*(HWND *)(a1 + 264), &Point) )
    {
      *v18 = (float)Point.x;
      *v24 = (float)Point.y;
      sub_18029B2F0((__int64)v37, a1 + 312, a1 + 316, a1 + 320, a1 + 324);
      sub_18029D390((__int64)v37);
      v27 = sub_1800A2394((unsigned int *)(a1 + 48), 0);
      v14 = v27;
      if ( v27 >= 0 )
      {
        sub_1800A3830((__int64)v37, 0);
        v14 = 0;
      }
      else
      {
        sub_1800E45D0(
          (int)retaddr,
          473,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v27);
      }
    }
    else
    {
      v14 = sub_1801380AC();
    }
    goto LABEL_37;
  }
  sub_18029D400((__int64)v37);
  sub_1800A3830((__int64)v37, 0);
  v14 = 1;
LABEL_38:
  sub_18029C2C0(v37);
  return v14;
}
