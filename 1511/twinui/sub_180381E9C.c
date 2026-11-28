/*
 * XREFs of sub_180381E9C @ 0x180381E9C
 * Callers:
 *     sub_180379F70 @ 0x180379F70 (sub_180379F70.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_180380E70 @ 0x180380E70 (sub_180380E70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803833DC @ 0x1803833DC (sub_1803833DC.c)
 */

__int64 __fastcall sub_180381E9C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803833DC();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48), a2);
  return result;
}
