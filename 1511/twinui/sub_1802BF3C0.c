/*
 * XREFs of sub_1802BF3C0 @ 0x1802BF3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 *     sub_1802C4F9C @ 0x1802C4F9C (sub_1802C4F9C.c)
 */

_QWORD *__fastcall sub_1802BF3C0(_QWORD *a1, char a2)
{
  __int64 v4; // rsi

  *a1 = &off_18066DFB8;
  a1[1] = off_18066D228;
  a1[2] = off_18066D378;
  sub_1802C4F9C(a1[9]);
  v4 = a1[7];
  if ( v4 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
