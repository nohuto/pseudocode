/*
 * XREFs of sub_180126FE0 @ 0x180126FE0
 * Callers:
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 * Callees:
 *     sub_18005F730 @ 0x18005F730 (sub_18005F730.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180126FE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 208) + 24LL);
  if ( v3 == sub_18005F730 )
    return sub_18005F730(*(_QWORD *)(a1 + 208), a2, a3);
  else
    return ((__int64 (__fastcall *)(_QWORD))v3)(*(_QWORD *)(a1 + 208));
}
