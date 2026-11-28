/*
 * XREFs of sub_18002FEB0 @ 0x18002FEB0
 * Callers:
 *     sub_18002D6C0 @ 0x18002D6C0 (sub_18002D6C0.c)
 *     sub_18002D870 @ 0x18002D870 (sub_18002D870.c)
 * Callees:
 *     sub_180032A20 @ 0x180032A20 (sub_180032A20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002FEB0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rdi

  v2 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL);
  if ( v2 == sub_180032A20 )
    return sub_180032A20(*(_QWORD *)(a1 + 360));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64))v2)(*(_QWORD *)(a1 + 360), a2);
}
