/*
 * XREFs of sub_1805B7F70 @ 0x1805B7F70
 * Callers:
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BA5F0 @ 0x1805BA5F0 (sub_1805BA5F0.c)
 */

__int64 __fastcall sub_1805B7F70(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a2; ++i )
    sub_1805BA5F0(a1 - 24, *(unsigned int *)(a3 + 4 * i));
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
           *(_QWORD *)(a1 + 48),
           a2,
           a3);
}
