/*
 * XREFs of sub_1800FBC94 @ 0x1800FBC94
 * Callers:
 *     sub_1800FD56C @ 0x1800FD56C (sub_1800FD56C.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FA3FC @ 0x1800FA3FC (sub_1800FA3FC.c)
 *     sub_1800FBBE8 @ 0x1800FBBE8 (sub_1800FBBE8.c)
 *     sub_1800FC5F8 @ 0x1800FC5F8 (sub_1800FC5F8.c)
 *     sub_1800FC964 @ 0x1800FC964 (sub_1800FC964.c)
 *     sub_1800FCE2C @ 0x1800FCE2C (sub_1800FCE2C.c)
 *     sub_1800FD4C8 @ 0x1800FD4C8 (sub_1800FD4C8.c)
 *     sub_18013FE9C @ 0x18013FE9C (sub_18013FE9C.c)
 */

__int64 __fastcall sub_1800FBC94(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        volatile signed __int32 *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rax
  int v15; // eax
  int v17; // edx
  int v18; // edx
  int v19; // r9d
  __int64 v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int32 *v25; // [rsp+60h] [rbp+20h] BYREF

  sub_1800FC5F8(a1 + 6, a4);
  v20 = 0LL;
  sub_1800FCE2C(&v20);
  v12 = sub_1800FC964(v11, &v20);
  v13 = v12;
  if ( v12 < 0 )
  {
    v17 = 67;
LABEL_14:
    v19 = v12;
    goto LABEL_15;
  }
  sub_1800F9590(a1 + 2);
  v14 = v20;
  a1[2] = 0LL;
  v25 = 0LL;
  v23 = v14;
  v21 = a3;
  v22 = a2;
  sub_1800FA3FC(&v25);
  v15 = sub_1800FD4C8(&v25, &v23, &v22, &v21);
  v13 = v15;
  if ( v15 < 0 )
  {
    v18 = 224;
  }
  else
  {
    v15 = sub_18013FE9C(v25, &dword_1805F7B28, a1 + 2);
    v13 = v15;
    if ( v15 >= 0 )
      goto LABEL_4;
    v18 = 225;
  }
  sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v15);
LABEL_4:
  sub_1800FA3FC(&v25);
  if ( v13 < 0 )
  {
    v19 = v13;
    v17 = 68;
LABEL_15:
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp", v19);
    goto LABEL_7;
  }
  v12 = sub_1800FBBE8((__int64)a1, a5, a6);
  v13 = v12;
  if ( v12 < 0 )
  {
    v17 = 70;
    goto LABEL_14;
  }
  sub_1800B55AC(a1 + 7, a7);
  sub_1800CF278(a1 + 8, a8);
  v13 = 0;
LABEL_7:
  sub_1800FCE2C(&v20);
  return (unsigned int)v13;
}
