/*
 * XREFs of sub_1803DF2C0 @ 0x1803DF2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DF2C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 72) + 48LL))(
         *(_QWORD *)(a1 + 72),
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 270, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v3);
  return v4;
}
