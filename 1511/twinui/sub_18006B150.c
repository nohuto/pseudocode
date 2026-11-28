/*
 * XREFs of sub_18006B150 @ 0x18006B150
 * Callers:
 *     sub_18002F68C @ 0x18002F68C (sub_18002F68C.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006B150 @ 0x18006B150 (sub_18006B150.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180090F80 @ 0x180090F80 (sub_180090F80.c)
 * Callees:
 *     sub_18006B150 @ 0x18006B150 (sub_18006B150.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006B150(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi

  v1 = *(_QWORD **)(a1 + 72);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(__int64))(*v1 + 328LL);
  if ( v2 == sub_18006B150 )
    return sub_18006B150(v1);
  if ( v2 == sub_180060F30 )
    return v1[57];
  return v2((__int64)v1);
}
