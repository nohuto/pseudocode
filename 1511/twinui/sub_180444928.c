/*
 * XREFs of sub_180444928 @ 0x180444928
 * Callers:
 *     sub_180443B64 @ 0x180443B64 (sub_180443B64.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180444928(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 12);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, __int64))(*(_QWORD *)qword_180760D88 + 24LL))(
             qword_180760D88,
             a2,
             dword_180623210,
             a1 + 8);
  return result;
}
