/*
 * XREFs of sub_180529D30 @ 0x180529D30
 * Callers:
 *     sub_180529A80 @ 0x180529A80 (sub_180529A80.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180529D30(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdi
  unsigned int v6; // r14d
  __int64 v7; // rdi
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  volatile signed __int32 *v13; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v14; // [rsp+58h] [rbp+38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+60h] [rbp+40h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), &v15);
  v14 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  sub_1800FC0EC(&v14);
  v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 184LL))(v2, &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = 0;
    v13 = 0LL;
    sub_1800FC0EC(&v13);
    v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64, volatile signed __int32 **))(*(_QWORD *)v5 + 200LL))(
           v5,
           v14,
           6LL,
           &v13);
    if ( v4 == -2147316575 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      v6 = 1;
      sub_1800FC0EC(&v13);
      v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64, volatile signed __int32 **))(*(_QWORD *)v7 + 200LL))(
             v7,
             v14,
             5LL,
             &v13);
    }
    if ( v4 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, volatile signed __int32 *, _QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(
              *(_QWORD *)(a1 + 24),
              v14,
              v13,
              v6);
      v4 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        sub_1800FC0EC(&v13);
        goto LABEL_11;
      }
      v8 = v10;
      v9 = 84;
    }
    else
    {
      v8 = v4;
      v9 = 83;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp", v8);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 72, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp", v3);
LABEL_11:
  sub_1800FC0EC(&v14);
  sub_180133920(&v15);
  return (unsigned int)v4;
}
