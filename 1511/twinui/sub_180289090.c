/*
 * XREFs of sub_180289090 @ 0x180289090
 * Callers:
 *     sub_180160B00 @ 0x180160B00 (sub_180160B00.c)
 *     sub_1802870A0 @ 0x1802870A0 (sub_1802870A0.c)
 *     sub_180287384 @ 0x180287384 (sub_180287384.c)
 *     sub_1802873BC @ 0x1802873BC (sub_1802873BC.c)
 *     sub_1802894F8 @ 0x1802894F8 (sub_1802894F8.c)
 *     sub_1802EED50 @ 0x1802EED50 (sub_1802EED50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180289090(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 128LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
