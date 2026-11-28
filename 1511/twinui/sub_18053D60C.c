/*
 * XREFs of sub_18053D60C @ 0x18053D60C
 * Callers:
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18053D60C(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             &unk_1806D5D48,
             23LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
               *(_QWORD *)(a1 + 16),
               &unk_1806D5D38,
               23LL);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), a1);
  }
  return result;
}
