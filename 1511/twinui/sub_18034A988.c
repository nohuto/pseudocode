/*
 * XREFs of sub_18034A988 @ 0x18034A988
 * Callers:
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18034A988(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*a1 + 112LL))(
             *a1,
             a2,
             0LL,
             0LL,
             a5);
  return result;
}
