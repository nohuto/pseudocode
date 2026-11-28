/*
 * XREFs of sub_1800C6F44 @ 0x1800C6F44
 * Callers:
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 * Callees:
 *     sub_18003DB50 @ 0x18003DB50 (sub_18003DB50.c)
 *     sub_1800C7400 @ 0x1800C7400 (sub_1800C7400.c)
 *     sub_1800C7770 @ 0x1800C7770 (sub_1800C7770.c)
 *     sub_1800C7B10 @ 0x1800C7B10 (sub_1800C7B10.c)
 *     sub_1800C7DF0 @ 0x1800C7DF0 (sub_1800C7DF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C6F44(__int64 a1)
{
  __int64 (*v1)(void); // rdi

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( v1 == sub_1800C7400 )
    return sub_1800C7400();
  if ( v1 == sub_1800C7770 )
    return sub_1800C7770();
  if ( v1 == sub_1800C7B10 )
    return sub_1800C7B10();
  if ( v1 == sub_1800C7DF0 )
    return sub_1800C7DF0();
  if ( (char *)v1 == (char *)sub_18003DB50 )
    return sub_18003DB50(a1);
  return ((__int64 (__fastcall *)(__int64))v1)(a1);
}
