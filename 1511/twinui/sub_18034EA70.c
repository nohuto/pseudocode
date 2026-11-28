/*
 * XREFs of sub_18034EA70 @ 0x18034EA70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321C30 @ 0x180321C30 (sub_180321C30.c)
 */

__int64 __fastcall sub_18034EA70(__int64 a1, unsigned int a2, IUnknown **a3)
{
  if ( (unsigned int)DirectUI::Schema::PatternFromPatternId(a2) == 5 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)(*(_QWORD *)(a1 + 264) + 16LL) + 32LL))(
             *(_QWORD *)(a1 + 264) + 16LL,
             a2,
             a3);
  else
    return sub_180321C30(a1, a2, a3);
}
