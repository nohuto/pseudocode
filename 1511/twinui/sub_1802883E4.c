/*
 * XREFs of sub_1802883E4 @ 0x1802883E4
 * Callers:
 *     sub_1802879D0 @ 0x1802879D0 (sub_1802879D0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802883E4(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _DWORD *))(**(_QWORD **)(a1 + 56) + 32LL))(
         *(_QWORD *)(a1 + 56),
         a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 740, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v4);
  return v5;
}
