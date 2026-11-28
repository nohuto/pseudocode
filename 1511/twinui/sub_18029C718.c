/*
 * XREFs of sub_18029C718 @ 0x18029C718
 * Callers:
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 *     sub_18029E720 @ 0x18029E720 (sub_18029E720.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029B9A8 @ 0x18029B9A8 (sub_18029B9A8.c)
 *     sub_18029BAC8 @ 0x18029BAC8 (sub_18029BAC8.c)
 *     sub_18029BB2C @ 0x18029BB2C (sub_18029BB2C.c)
 *     sub_18029BB90 @ 0x18029BB90 (sub_18029BB90.c)
 *     sub_18029BC2C @ 0x18029BC2C (sub_18029BC2C.c)
 *     sub_18029BF5C @ 0x18029BF5C (sub_18029BF5C.c)
 *     sub_18029BF94 @ 0x18029BF94 (sub_18029BF94.c)
 *     sub_18029C18C @ 0x18029C18C (sub_18029C18C.c)
 *     sub_18029CB1C @ 0x18029CB1C (sub_18029CB1C.c)
 *     sub_18029EE54 @ 0x18029EE54 (sub_18029EE54.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18029C718(__int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[40]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v20[44]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+470h] [rbp+368h]

  v17[1] = (volatile signed __int32 *)-2LL;
  sub_18029B9A8(v19, a2);
  v3 = *(_QWORD *)(a1 + 312);
  if ( !v3 )
    goto LABEL_19;
  if ( !*(_QWORD *)(a1 + 320) )
  {
LABEL_11:
    if ( *(_BYTE *)(a1 + 356) && *(_QWORD *)(a1 + 360) )
    {
      v9 = *(_QWORD *)(a1 + 312);
      v15 = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v14 = *(_QWORD *)(a1 + 360);
      sub_180007414(&v14);
      sub_18029EE54(v19, v18);
      v10 = sub_18029BC2C(v20, &v15, &v14, (__int64)v18);
      v11 = sub_18029BB2C((__int64 *)v17, (__int64)v10);
      v6 = sub_1800F16B0(3, 2, a1, 0, *v11, 0LL);
      sub_18013290C(v17);
      sub_18029BF94(v20);
      if ( v6 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          1014,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v6);
        sub_18029C18C(v18);
        sub_180008184(&v14);
        goto LABEL_17;
      }
      sub_180008184((__int64 *)(a1 + 360));
      sub_18029C18C(v18);
      sub_180008184(&v14);
      sub_180008184(&v15);
    }
LABEL_19:
    sub_1800A3830((__int64)v19, 0);
    v6 = 0;
    goto LABEL_20;
  }
  v15 = *(_QWORD *)(a1 + 312);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v14 = *(_QWORD *)(a1 + 320);
  sub_180007414(&v14);
  LOBYTE(v13) = *(_BYTE *)(a1 + 356);
  v16 = 0LL;
  sub_180008184(&v16);
  v5 = sub_18029CB1C(v4, *(_QWORD *)(a1 + 328), &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_18029EE54(v19, v18);
    v7 = sub_18029BB90((__int64)v20, &v15, &v14, &v16, &v13, (__int64)v18);
    v8 = sub_18029BAC8((__int64 *)v17, v7);
    v6 = sub_1800F16B0(3, 2, a1, 0, *v8, 0LL);
    sub_18013290C(v17);
    sub_18029BF5C(v20);
    if ( v6 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        985,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v6);
      sub_18029C18C(v18);
      goto LABEL_9;
    }
    sub_180008184((__int64 *)(a1 + 320));
    sub_18029C18C(v18);
    sub_180008184(&v16);
    sub_180008184(&v14);
    sub_180008184(&v15);
    goto LABEL_11;
  }
  sub_1800E45D0((int)retaddr, 965, (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp", v5);
LABEL_9:
  sub_180008184(&v16);
  sub_180008184(&v14);
LABEL_17:
  sub_180008184(&v15);
LABEL_20:
  sub_18029C18C(v19);
  return (unsigned int)v6;
}
