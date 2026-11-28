/*
 * XREFs of sub_1802BF520 @ 0x1802BF520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_1802C4F9C @ 0x1802C4F9C (sub_1802C4F9C.c)
 */

_QWORD *__fastcall sub_1802BF520(_QWORD *a1, char a2)
{
  __int64 v4; // rsi

  *a1 = &off_18066E010;
  a1[1] = off_18066D1B0;
  a1[2] = off_18066DF80;
  a1[3] = off_18066D418;
  sub_1802C4F9C(a1[9]);
  v4 = a1[8];
  if ( v4 )
  {
    a1[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
