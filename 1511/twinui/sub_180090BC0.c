/*
 * XREFs of sub_180090BC0 @ 0x180090BC0
 * Callers:
 *     sub_18005CFF4 @ 0x18005CFF4 (sub_18005CFF4.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 *     sub_180167620 @ 0x180167620 (sub_180167620.c)
 * Callees:
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090BC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 53);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 648LL);
    if ( v3 == sub_18005EA50 )
      sub_18005EA50((__int64)a1, 1);
    else
      v3((__int64)a1, 1);
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
