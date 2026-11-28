/*
 * XREFs of sub_18050B88C @ 0x18050B88C
 * Callers:
 *     sub_18050BC38 @ 0x18050BC38 (sub_18050BC38.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050B88C(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-31h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 48);
  v11 = 0LL;
  sub_1800150B8(&v11);
  v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v3 + 112LL))(v3, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v10 = 0LL;
    while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, v14) >= 0 )
    {
      v8 = v15;
      v12 = v15;
      sub_180007414(&v12);
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 160LL))(v8, &v13) >= 0
        && (!v7 || v13 < v6) )
      {
        sub_1800C0864(&v10, &v12);
        v6 = v13;
        v7 = v10;
      }
      sub_180008184(&v12);
    }
    if ( v7 )
    {
      v10 = 0LL;
      *a2 = v7;
    }
    v5 = 0;
    sub_180008184(&v10);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 150, (int)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp", v4);
  }
  sub_1800150B8(&v11);
  return v5;
}
