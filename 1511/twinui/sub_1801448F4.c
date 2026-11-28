/*
 * XREFs of sub_1801448F4 @ 0x1801448F4
 * Callers:
 *     sub_18010C4E8 @ 0x18010C4E8 (sub_18010C4E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801448F4(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_180619278;
  a1[1] = off_180619248;
  a1[2] = off_180619228;
  a1[3] = off_180619208;
  a1[4] = off_1806191E8;
  a1[5] = off_1806191C0;
  a1[6] = off_180619188;
  a1[7] = off_180619168;
  a1[8] = off_180619130;
  a1[10] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
