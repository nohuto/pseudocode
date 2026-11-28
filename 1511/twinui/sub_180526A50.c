/*
 * XREFs of sub_180526A50 @ 0x180526A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180526A50(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), &v10);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 88LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         a3);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 272, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v6);
  sub_180141DD8(&v10);
  return v7;
}
