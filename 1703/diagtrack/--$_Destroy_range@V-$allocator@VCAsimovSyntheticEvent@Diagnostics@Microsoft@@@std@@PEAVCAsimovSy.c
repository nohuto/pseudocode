/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@YAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D31D8
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent____::_1_::catch$5 @ 0x180089558 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--CAsimovSyntheticEve_ea_180089558.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>,Microsoft::Diagnostics::CAsimovSyntheticEvent *>(
        __int64 (__fastcall ***a1)(_QWORD, _QWORD),
        __int64 (__fastcall ***a2)(_QWORD, _QWORD))
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD); // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = (**v3)(v3, 0LL);
      v3 += 47;
    }
    while ( v3 != a2 );
  }
  return result;
}
