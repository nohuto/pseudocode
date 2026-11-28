/*
 * XREFs of sub_1802FA590 @ 0x1802FA590
 * Callers:
 *     sub_1802EEAA0 @ 0x1802EEAA0 (sub_1802EEAA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FA590(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  v6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, a2, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 32) + 24LL))(*(_QWORD *)(v6 + 32), a3);
  return result;
}
