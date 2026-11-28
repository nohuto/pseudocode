/*
 * XREFs of sub_1802BEBB8 @ 0x1802BEBB8
 * Callers:
 *     sub_1802BDF60 @ 0x1802BDF60 (sub_1802BDF60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BE478 @ 0x1802BE478 (sub_1802BE478.c)
 */

_QWORD *__fastcall sub_1802BEBB8(_QWORD *a1, _QWORD *a2)
{
  volatile signed __int32 *v4; // rax

  sub_1802BE478(a1);
  *a1 = &off_18066E010;
  a1[1] = off_18066D1B0;
  a1[2] = off_18066DF80;
  a1[3] = off_18066D418;
  a1[8] = a2;
  if ( a2 )
    (*(void (__fastcall **)(_QWORD *))(*a2 + 8LL))(a2);
  v4 = (volatile signed __int32 *)a2[21];
  a1[9] = v4;
  _InterlockedIncrement(v4);
  return a1;
}
