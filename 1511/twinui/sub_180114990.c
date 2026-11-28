/*
 * XREFs of sub_180114990 @ 0x180114990
 * Callers:
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 * Callees:
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_180116340 @ 0x180116340 (sub_180116340.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180114990(__int64 a1)
{
  void (__fastcall *v2)(_QWORD); // rdi
  __int64 (__fastcall *v3)(__int64); // rdi

  v2 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 24LL);
  if ( (char *)v2 == (char *)sub_180116340 )
    sub_180116340(*(_QWORD *)(a1 + 136));
  else
    v2(*(_QWORD *)(a1 + 136));
  v3 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 144) + 32LL);
  if ( v3 == sub_180061100 )
    sub_180061100(*(_QWORD *)(a1 + 144));
  else
    v3(*(_QWORD *)(a1 + 144));
  return sub_1800FD908((volatile signed __int32 **)(a1 + 144));
}
