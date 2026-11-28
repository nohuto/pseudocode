/*
 * XREFs of sub_1805268B0 @ 0x1805268B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180526760 @ 0x180526760 (sub_180526760.c)
 */

__int64 __fastcall sub_1805268B0(__int64 a1, volatile signed __int32 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), &v8);
  v4 = sub_180526760(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 244, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v4);
  sub_180133920(&v8);
  return v5;
}
