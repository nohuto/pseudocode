/*
 * XREFs of sub_180424B90 @ 0x180424B90
 * Callers:
 *     sub_180168EE0 @ 0x180168EE0 (sub_180168EE0.c)
 *     sub_180168EF0 @ 0x180168EF0 (sub_180168EF0.c)
 *     sub_180168F00 @ 0x180168F00 (sub_180168F00.c)
 *     sub_180168F10 @ 0x180168F10 (sub_180168F10.c)
 *     sub_1804230F4 @ 0x1804230F4 (sub_1804230F4.c)
 *     sub_1804237CC @ 0x1804237CC (sub_1804237CC.c)
 *     sub_180423C04 @ 0x180423C04 (sub_180423C04.c)
 *     sub_180424CC0 @ 0x180424CC0 (sub_180424CC0.c)
 *     sub_18042938C @ 0x18042938C (sub_18042938C.c)
 *     sub_18042B5FC @ 0x18042B5FC (sub_18042B5FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180424B90(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 11);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 11, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
