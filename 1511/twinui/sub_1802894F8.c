/*
 * XREFs of sub_1802894F8 @ 0x1802894F8
 * Callers:
 *     sub_180288810 @ 0x180288810 (sub_180288810.c)
 *     sub_1802889D0 @ 0x1802889D0 (sub_1802889D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802871DC @ 0x1802871DC (sub_1802871DC.c)
 *     sub_180287384 @ 0x180287384 (sub_180287384.c)
 *     sub_180289090 @ 0x180289090 (sub_180289090.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802894F8(__int64 a1)
{
  DWORD TickCount; // edi
  int v3; // ebx
  __int64 *v4; // rax
  int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp-19h] BYREF
  __int64 v8; // [rsp+40h] [rbp-11h] BYREF
  __int64 v9; // [rsp+48h] [rbp-9h]
  volatile signed __int32 *v10; // [rsp+50h] [rbp-1h] BYREF
  __int64 v11; // [rsp+58h] [rbp+7h] BYREF
  __int128 v12; // [rsp+60h] [rbp+Fh]
  __int64 v13; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+78h] [rbp+27h] BYREF
  DWORD v15; // [rsp+80h] [rbp+2Fh]
  __int64 v16; // [rsp+88h] [rbp+37h]
  __int128 v17; // [rsp+90h] [rbp+3Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v16 = -2LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 88LL))(*(_QWORD *)(a1 + 24), &v17);
  v8 = *(_QWORD *)(a1 + 24);
  sub_180007414(&v8);
  v9 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  v7 = *(_QWORD *)(a1 + 32);
  sub_180007414(&v7);
  TickCount = GetTickCount();
  v11 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  v12 = v17;
  v13 = v8;
  sub_180007414(&v13);
  v14 = v7;
  sub_180007414(&v14);
  v15 = TickCount;
  v3 = *(_DWORD *)(a1 + 64);
  v4 = sub_1802871DC((__int64 *)&v10, (__int64)&v11);
  v5 = sub_1800F16B0(2, 258, v3, 5000, *v4, 0LL);
  sub_18013290C(&v10);
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 68) = TickCount;
    v5 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 728, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v5);
  }
  sub_180287384(&v11);
  sub_180008184(&v7);
  v9 = 0LL;
  sub_180289090((volatile signed __int32 *)a1);
  sub_180008184(&v8);
  return (unsigned int)v5;
}
