/*
 * XREFs of sub_180261B5C @ 0x180261B5C
 * Callers:
 *     sub_180260F40 @ 0x180260F40 (sub_180260F40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802617AC @ 0x1802617AC (sub_1802617AC.c)
 */

_QWORD *__fastcall sub_180261B5C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_18066D790;
  sub_1802617AC(a1 + 2);
  v2 = qword_18075FC18;
  *a1 = &off_1806659E8;
  a1[1] = off_1806688A0;
  a1[2] = off_180668858;
  a1[6] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
