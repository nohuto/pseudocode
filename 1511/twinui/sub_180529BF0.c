/*
 * XREFs of sub_180529BF0 @ 0x180529BF0
 * Callers:
 *     sub_180529A80 @ 0x180529A80 (sub_180529A80.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180529BF0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  volatile signed __int32 *v11; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v12; // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+48h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), &v13);
  v12 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  sub_1800FC0EC(&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v4 + 184LL))(v4, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v11 = 0LL;
    sub_1800FC0EC(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, volatile signed __int32 **))(*(_QWORD *)v7 + 200LL))(
           v7,
           v12,
           (unsigned int)(a2 != 0) + 3,
           &v11);
    if ( v6 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(
             *(_QWORD *)(a1 + 24),
             v11,
             a2);
      v6 = v8;
      if ( v8 < 0 )
        sub_1800E45D0((int)retaddr, 55, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp", v8);
    }
    sub_1800FC0EC(&v11);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 49, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp", v5);
  }
  sub_1800FC0EC(&v12);
  sub_180133920(&v13);
  return (unsigned int)v6;
}
