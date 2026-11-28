/*
 * XREFs of sub_1802C8620 @ 0x1802C8620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C8620(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, int))(**(_QWORD **)(a1 + 24) + 24LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         a4,
         a5,
         a6);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 19, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v6);
  return v7;
}
