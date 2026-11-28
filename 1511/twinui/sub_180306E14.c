/*
 * XREFs of sub_180306E14 @ 0x180306E14
 * Callers:
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 *     sub_180306E88 @ 0x180306E88 (sub_180306E88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180306E14(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 32) + 456LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4);
  if ( (_DWORD)result == -2147319765 )
    return 0LL;
  return result;
}
