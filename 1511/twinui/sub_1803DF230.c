/*
 * XREFs of sub_1803DF230 @ 0x1803DF230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DF230(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 72) + 80LL))(
         *(_QWORD *)(a1 + 72),
         a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 290, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v4);
  return v5;
}
