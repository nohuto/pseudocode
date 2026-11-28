/*
 * XREFs of sub_180340640 @ 0x180340640
 * Callers:
 *     sub_18033F900 @ 0x18033F900 (sub_18033F900.c)
 *     sub_180399D78 @ 0x180399D78 (sub_180399D78.c)
 *     sub_1803A2C20 @ 0x1803A2C20 (sub_1803A2C20.c)
 *     sub_1803A2C90 @ 0x1803A2C90 (sub_1803A2C90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_180340640(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)*a1 + 128LL))(
             *a1,
             a2,
             a3,
             0LL,
             0LL);
  return result;
}
