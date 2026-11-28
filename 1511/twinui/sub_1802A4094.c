/*
 * XREFs of sub_1802A4094 @ 0x1802A4094
 * Callers:
 *     sub_1802A4D20 @ 0x1802A4D20 (sub_1802A4D20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4F70 @ 0x1800E4F70 (sub_1800E4F70.c)
 *     sub_1801431FC @ 0x1801431FC (sub_1801431FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A3CCC @ 0x1802A3CCC (sub_1802A3CCC.c)
 *     sub_1802A3E2C @ 0x1802A3E2C (sub_1802A3E2C.c)
 *     sub_1802A3FE4 @ 0x1802A3FE4 (sub_1802A3FE4.c)
 *     sub_18058E5E0 @ 0x18058E5E0 (sub_18058E5E0.c)
 *     sub_18058E6E0 @ 0x18058E6E0 (sub_18058E6E0.c)
 *     sub_18058EA98 @ 0x18058EA98 (sub_18058EA98.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A4094(int *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  volatile signed __int32 *v5; // rbx
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // edx
  __int128 v14; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v21[176]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h]

  v20[1] = -2LL;
  v17 = 0LL;
  sub_1801431FC(&v17);
  v3 = sub_1800E4F70(v2, &v17);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v16 = 0LL;
    sub_180008184(&v16);
    v5 = v17;
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    v4 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 145, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v6);
LABEL_20:
      sub_180008184(&v16);
      goto LABEL_21;
    }
    v18 = 0LL;
    *((_QWORD *)&v14 + 1) = 0x4DC24278C960BB62LL;
    v15 = 0xD0C3C46FFF24828FuLL;
    v7 = v16;
    sub_180008184(&v18);
    v8 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, (char *)&v14 + 8, &v18);
    v4 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 148, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v8);
LABEL_19:
      sub_180008184(&v18);
      goto LABEL_20;
    }
    sub_1802A3E2C((__int64)v21, v18);
    v9 = sub_18058E6E0(v21, 9LL, v20);
    if ( v9 < 0 )
      sub_180145174((int)retaddr, 152, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v9);
    v10 = sub_18058EA98(v21, 9LL, (unsigned int)*a1);
    v4 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 153, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v10);
LABEL_18:
      sub_1802A3FE4((__int64)v21);
      goto LABEL_19;
    }
    sub_1802A3CCC((__int64)v20, a1);
    v19 = 0LL;
    sub_180008184(&v19);
    v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v19);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v11 = sub_18058E5E0(v21, v19, 0LL);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v4 = 0;
        goto LABEL_17;
      }
      v12 = 158;
    }
    else
    {
      v12 = 157;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v11);
LABEL_17:
    sub_180008184(&v19);
    goto LABEL_18;
  }
  sub_1800E45D0((int)retaddr, 142, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v3);
LABEL_21:
  sub_1801431FC(&v17);
  return v4;
}
