/*
 * XREFs of sub_180076180 @ 0x180076180
 * Callers:
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_180090F80 @ 0x180090F80 (sub_180090F80.c)
 *     sub_18012C37C @ 0x18012C37C (sub_18012C37C.c)
 * Callees:
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180076180(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  void (__fastcall *v4)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 72);
  *a2 = v2;
  if ( !v2 )
    return a2;
  v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
  if ( (char *)v4 == (char *)sub_180141DA0 )
  {
    sub_180141DA0(v2);
    return a2;
  }
  else
  {
    if ( (char *)v4 == (char *)sub_180145D10 )
      sub_180145D10(v2);
    else
      v4(v2);
    return a2;
  }
}
