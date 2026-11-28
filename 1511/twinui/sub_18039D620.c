/*
 * XREFs of sub_18039D620 @ 0x18039D620
 * Callers:
 *     sub_18039CD60 @ 0x18039CD60 (sub_18039CD60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_18039DCD0 @ 0x18039DCD0 (sub_18039DCD0.c)
 *     sub_1803A1E88 @ 0x1803A1E88 (sub_1803A1E88.c)
 *     sub_1803A2290 @ 0x1803A2290 (sub_1803A2290.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 */

__int64 __fastcall sub_18039D620(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  int v4; // edi
  char v5; // al
  __int64 v7; // [rsp+30h] [rbp-89h] BYREF
  __int128 v8; // [rsp+38h] [rbp-81h] BYREF
  int v9; // [rsp+48h] [rbp-71h]
  int v10; // [rsp+50h] [rbp-69h]
  int v11; // [rsp+54h] [rbp-65h]
  int v12; // [rsp+58h] [rbp-61h]
  int v13; // [rsp+5Ch] [rbp-5Dh]
  int v14; // [rsp+60h] [rbp-59h]
  int v15; // [rsp+64h] [rbp-55h]
  _BYTE v16[128]; // [rsp+70h] [rbp-49h] BYREF

  v7 = *(_QWORD *)(a1 + 776);
  v1 = v7;
  sub_180007414(&v7);
  v9 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v8 = 0LL;
  v11 = 0xFFFFFF;
  v12 = 0xFFFFFF;
  v10 = 100;
  v4 = sub_1803AAE18(v1, &v8);
  if ( v4 >= 0 )
  {
    v4 = sub_1803A1E88(v3, v1, &v8, v16);
    if ( v4 >= 0 )
    {
      v5 = sub_18039DCD0(a1);
      v4 = sub_1803AB6CC(*(_QWORD *)(a1 + 432), v1, (unsigned int)v16, (unsigned int)&v8, v5);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 144LL))(v1, a1 + 784);
        if ( v4 >= 0 )
          v4 = sub_1803A2290(a1, &v8);
      }
    }
  }
  sub_18039A90C((LPVOID *)&v8);
  sub_180008184(&v7);
  return (unsigned int)v4;
}
