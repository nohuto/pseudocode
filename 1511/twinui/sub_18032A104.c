/*
 * XREFs of sub_18032A104 @ 0x18032A104
 * Callers:
 *     sub_18032B284 @ 0x18032B284 (sub_18032B284.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18032A104(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 256LL))(*a1, a2, a3, a4);
  return result;
}
