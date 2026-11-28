/*
 * XREFs of sub_1801DF014 @ 0x1801DF014
 * Callers:
 *     sub_1801DEFEC @ 0x1801DEFEC (sub_1801DEFEC.c)
 *     sub_1802CCC20 @ 0x1802CCC20 (sub_1802CCC20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1801DF014(_QWORD *a1)
{
  __int64 v1; // rdi
  _UNKNOWN **result; // rax

  v1 = a1[1];
  result = &off_1805F60F0;
  *a1 = &off_1805F60F0;
  if ( v1 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
