/*
 * XREFs of sub_1802880CC @ 0x1802880CC
 * Callers:
 *     sub_1802879D0 @ 0x1802879D0 (sub_1802879D0.c)
 *     sub_180287BA0 @ 0x180287BA0 (sub_180287BA0.c)
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 *     sub_180288DF0 @ 0x180288DF0 (sub_180288DF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800484A0 @ 0x1800484A0 (sub_1800484A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802880CC(__int64 a1, __int64 a2, __int128 *a3, _OWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int v12; // esi
  int v13; // r14d
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  int v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h]
  __int128 v23; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v22 = -2LL;
  *a4 = 0LL;
  v23 = *a3;
  v24 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 104LL))(a2, &v24);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(_DWORD *)a3;
    v10 = v24;
    if ( *(_DWORD *)a3 >= (int)v24 )
    {
      if ( *((_DWORD *)a3 + 2) > SDWORD2(v24) )
      {
        DWORD2(v23) = DWORD2(v24);
        if ( v9 - *((_DWORD *)a3 + 2) + DWORD2(v24) > (int)v24 )
          v10 = v9 - *((_DWORD *)a3 + 2) + DWORD2(v24);
        LODWORD(v23) = v10;
      }
    }
    else
    {
      LODWORD(v23) = v24;
      v11 = DWORD2(v24);
      if ( *((_DWORD *)a3 + 2) - v9 + (int)v24 < SDWORD2(v24) )
        v11 = *((_DWORD *)a3 + 2) - v9 + v24;
      DWORD2(v23) = v11;
    }
    v12 = DWORD1(v24);
    DWORD1(v23) = DWORD1(v24);
    v13 = HIDWORD(v24);
    if ( DWORD1(v24) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1) < SHIDWORD(v24) )
      v13 = DWORD1(v24) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    HIDWORD(v23) = v13;
    v20 = 0LL;
    sub_1800484A0(&v20);
    v14 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &unk_1805F5C48, &v20);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 630;
LABEL_17:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v14);
LABEL_28:
      sub_1800484A0(&v20);
      return v8;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 32LL))(v20, &v21);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 633;
      goto LABEL_17;
    }
    if ( v21 == 3 )
    {
      v19 = 0LL;
      sub_180008184(&v19);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
      v8 = v16;
      if ( v16 < 0 )
      {
        v17 = 639;
LABEL_23:
        sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v16);
        sub_180008184(&v19);
        goto LABEL_28;
      }
      v25 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 88LL))(v19, &v25);
      v8 = v16;
      if ( v16 < 0 )
      {
        v17 = 642;
        goto LABEL_23;
      }
      if ( v12 < SDWORD1(v25) )
      {
        HIDWORD(v23) = DWORD1(v25) - v12 + v13;
        DWORD1(v23) = DWORD1(v25);
      }
      sub_180008184(&v19);
    }
    *a4 = v23;
    v8 = 0;
    goto LABEL_28;
  }
  sub_1800E45D0((int)retaddr, 613, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v7);
  return v8;
}
