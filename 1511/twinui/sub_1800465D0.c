/*
 * XREFs of sub_1800465D0 @ 0x1800465D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046640 @ 0x180046640 (sub_180046640.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800465D0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  void (__fastcall *v4)(_QWORD); // rdi

  v4 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 24LL);
  if ( (char *)v4 == (char *)sub_180046640 )
    sub_180046640(*(_QWORD *)(a1 + 88));
  else
    v4(*(_QWORD *)(a1 + 88));
  return sub_180029F80(a1, a2);
}
