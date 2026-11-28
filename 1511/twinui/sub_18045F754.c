/*
 * XREFs of sub_18045F754 @ 0x18045F754
 * Callers:
 *     sub_1804607F8 @ 0x1804607F8 (sub_1804607F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18045F754(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // esi
  __int64 result; // rax

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 736) + 24LL))(*(_QWORD *)(a1 + 736), a2);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 736) + 88LL))(*(_QWORD *)(a1 + 736), a3);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return result;
}
