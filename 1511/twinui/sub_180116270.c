/*
 * XREFs of sub_180116270 @ 0x180116270
 * Callers:
 *     sub_180115DA0 @ 0x180115DA0 (sub_180115DA0.c)
 * Callees:
 *     sub_180029980 @ 0x180029980 (sub_180029980.c)
 *     sub_180029EC0 @ 0x180029EC0 (sub_180029EC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116270(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rdi

  v1 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 24) + 48LL);
  if ( v1 == sub_180029EC0 )
    return sub_180029EC0(*(_QWORD *)(a1 + 24));
  if ( v1 == sub_180029980 )
    return sub_180029980(*(_QWORD *)(a1 + 24));
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))v1)(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16));
}
