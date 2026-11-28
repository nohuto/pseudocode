/*
 * XREFs of sub_1803A91E8 @ 0x1803A91E8
 * Callers:
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1803A91E8(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 200LL))(*a1, a2, a3, a4);
  return result;
}
