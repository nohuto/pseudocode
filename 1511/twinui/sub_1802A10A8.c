/*
 * XREFs of sub_1802A10A8 @ 0x1802A10A8
 * Callers:
 *     sub_1802A1008 @ 0x1802A1008 (sub_1802A1008.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802A10A8(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = &off_18066B980;
  a1[1] = off_18066B9C8;
  a1[2] = off_18066B9E8;
  a1[4] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = &off_18066BA58;
  a1[1] = off_18066BAA0;
  a1[2] = off_18066BA20;
  a1[5] = off_18066B510;
  result = a1;
  a1[6] = 0LL;
  a1[7] = 0LL;
  return result;
}
