/*
 * XREFs of sub_18032A274 @ 0x18032A274
 * Callers:
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18032A274(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r8

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    LOBYTE(v8) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64))(*(_QWORD *)*a1 + 208LL))(
             *a1,
             a2,
             v8,
             0LL,
             a4);
  }
  return result;
}
