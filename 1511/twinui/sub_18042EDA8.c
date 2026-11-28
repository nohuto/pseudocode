/*
 * XREFs of sub_18042EDA8 @ 0x18042EDA8
 * Callers:
 *     sub_18042D2E8 @ 0x18042D2E8 (sub_18042D2E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042EDA8(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_18068C480;
  a1[1] = off_18068C3E8;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  a1[4] = 0LL;
  *a1 = &off_18068C8E8;
  a1[1] = off_18068C8A8;
  return a1;
}
