/*
 * XREFs of sub_1802FA4A0 @ 0x1802FA4A0
 * Callers:
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FA4A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 72) + 32LL))(
           *(_QWORD *)(a1 + 72),
           a2,
           a3,
           a4);
}
