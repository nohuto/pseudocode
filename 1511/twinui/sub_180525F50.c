/*
 * XREFs of sub_180525F50 @ 0x180525F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 */

__int64 __fastcall sub_180525F50(_QWORD *a1, volatile signed __int32 *a2)
{
  int v3; // ebx
  int v4; // edx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  if ( a1[7] == 1LL )
  {
    v3 = -2147019873;
    v4 = 74;
LABEL_3:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", v3);
    return (unsigned int)v3;
  }
  v12 = a2;
  sub_180007414(&v12);
  v6 = a1 + 6;
  v3 = sub_1801E3FB4(a1 + 6, v7, &v12, &v13);
  if ( v3 >= 0 )
  {
    v8 = v13;
    if ( v13 < a1[7] )
    {
      sub_1800FC0EC((volatile signed __int32 **)(*v6 + 8 * v13));
      v9 = a1[7];
      if ( v8 != v9 - 1 )
        memmove((void *)(*v6 + 8 * v8), (const void *)(*v6 + 8 * v8 + 8), 8 * (v9 - v8) - 8);
      --a1[7];
      v3 = 0;
    }
    else
    {
      v3 = -2147316575;
    }
  }
  sub_1800FC0EC(&v12);
  if ( v3 < 0 )
  {
    v4 = 75;
    goto LABEL_3;
  }
  v10 = a1[4];
  if ( v10 )
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v10 + 24LL))(a1[4], a1);
  return 0LL;
}
