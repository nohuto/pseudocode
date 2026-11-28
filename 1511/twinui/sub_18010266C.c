/*
 * XREFs of sub_18010266C @ 0x18010266C
 * Callers:
 *     sub_180102740 @ 0x180102740 (sub_180102740.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010266C(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 240);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)v1 + 72LL))(
             *(_QWORD *)(a1 + 240),
             a1 + 144,
             192LL,
             a1 + 232);
  return result;
}
