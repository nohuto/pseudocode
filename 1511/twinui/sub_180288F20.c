/*
 * XREFs of sub_180288F20 @ 0x180288F20
 * Callers:
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_180288810 @ 0x180288810 (sub_180288810.c)
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180288F20(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
         *(_QWORD *)(a1 + 56),
         a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 290, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v4);
  return v5;
}
