/*
 * XREFs of sub_18042F2F0 @ 0x18042F2F0
 * Callers:
 *     sub_18042D4CC @ 0x18042D4CC (sub_18042D4CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042F2F0(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_18068C868;
  a1[1] = off_18068C460;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  a1[4] = 0LL;
  *a1 = &off_18068C6B0;
  a1[1] = off_18068C8C8;
  return a1;
}
