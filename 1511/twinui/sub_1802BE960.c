/*
 * XREFs of sub_1802BE960 @ 0x1802BE960
 * Callers:
 *     sub_1802BDE14 @ 0x1802BDE14 (sub_1802BDE14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BE35C @ 0x1802BE35C (sub_1802BE35C.c)
 *     sub_1802C2680 @ 0x1802C2680 (sub_1802C2680.c)
 */

_QWORD *__fastcall sub_1802BE960(_QWORD *a1, _QWORD *a2)
{
  volatile signed __int32 *v4; // rax

  sub_1802BE35C(a1);
  *a1 = &off_18066DFB8;
  a1[1] = off_18066D228;
  a1[2] = off_18066D378;
  a1[7] = a2;
  if ( a2 )
    (*(void (__fastcall **)(_QWORD *))(*a2 + 8LL))(a2);
  a1[8] = sub_1802C2680(a2 + 8);
  v4 = (volatile signed __int32 *)a2[21];
  a1[9] = v4;
  _InterlockedIncrement(v4);
  return a1;
}
