/*
 * XREFs of sub_180529B10 @ 0x180529B10
 * Callers:
 *     sub_180529A80 @ 0x180529A80 (sub_180529A80.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180529B10(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), &v9);
  v8 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  sub_1800FC0EC(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 216LL))(v2, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 63;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp", v3);
    goto LABEL_6;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
         *(_QWORD *)(a1 + 24),
         v8,
         1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 64;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800FC0EC(&v8);
  sub_180133920(&v9);
  return v4;
}
