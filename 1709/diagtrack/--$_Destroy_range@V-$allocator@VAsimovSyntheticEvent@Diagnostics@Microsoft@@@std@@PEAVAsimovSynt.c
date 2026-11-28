/*
 * XREFs of ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003A29C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::AsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent____::_1_::catch$5 @ 0x18003A7E7 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--AsimovSyntheticEvent_ea_18003A7E7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>,Microsoft::Diagnostics::AsimovSyntheticEvent *>(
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
      v3 += 66;
    }
    while ( v3 != a2 );
  }
  return result;
}
