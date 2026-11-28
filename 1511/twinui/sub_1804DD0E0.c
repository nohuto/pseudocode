/*
 * XREFs of sub_1804DD0E0 @ 0x1804DD0E0
 * Callers:
 *     sub_1804DE700 @ 0x1804DE700 (sub_1804DE700.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DD0E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 208)
                                                                                              + 240LL))(
           *(_QWORD *)(a1 + 208),
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           a4);
}
