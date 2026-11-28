/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800F3218
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent________ptr64_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent________::_1_::catch$17 @ 0x180093C7E (_std--_Uninitialized_move_al_unchecked1_std--unique_ptr_Microsoft--Diagnostics--CAsimovSynthetic.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>,std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent> *>(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64))
{
  __int64 (__fastcall ****v3)(_QWORD, __int64); // rbx
  __int64 result; // rax

  if ( (__int64 (__fastcall ****)(_QWORD, __int64))a1 != a2 )
  {
    v3 = (__int64 (__fastcall ****)(_QWORD, __int64))a1;
    do
    {
      if ( *v3 )
        result = std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(a1, *v3);
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
