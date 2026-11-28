/*
 * XREFs of sub_1802F606C @ 0x1802F606C
 * Callers:
 *     sub_1802F831C @ 0x1802F831C (sub_1802F831C.c)
 *     sub_1802F850C @ 0x1802F850C (sub_1802F850C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1802F606C(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
