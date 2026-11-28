/*
 * XREFs of sub_180526E60 @ 0x180526E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180526FB0 @ 0x180526FB0 (sub_180526FB0.c)
 */

__int64 __fastcall sub_180526E60(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), &v10);
  v6 = sub_180526FB0(a1, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 266, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v6);
  sub_180133920(&v10);
  return v7;
}
