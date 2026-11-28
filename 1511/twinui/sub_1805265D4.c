/*
 * XREFs of sub_1805265D4 @ 0x1805265D4
 * Callers:
 *     sub_180526FB0 @ 0x180526FB0 (sub_180526FB0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805265D4(_QWORD **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[9] + 40LL))((*a1)[9], *a1[1], *a1[2]);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 299, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v1);
  return v2;
}
