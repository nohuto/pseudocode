/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@2@@std@@YAXPEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800E2954
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::shared_ptr_Microsoft::Diagnostics::CETWTriggerInst______ptr64_std::shared_ptr_Microsoft::Diagnostics::CETWTriggerInst______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CETWTriggerInst______::_1_::catch$6 @ 0x180091E5E (_std--_Uninitialized_move_al_unchecked1_std--shared_ptr_Microsoft--Diagnostics--CETWTriggerInst_.c)
 *     _std::_Uninitialized_move_al_unchecked1_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata______ptr64_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata______::_1_::catch$6 @ 0x180091ECF (_std--_Uninitialized_move_al_unchecked1_std--shared_ptr_Microsoft--Diagnostics--CEventBasedMetad.c)
 *     _std::_Uninitialized_move_al_unchecked1_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______ptr64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______::_1_::catch$6 @ 0x180145104 (_std--_Uninitialized_move_al_unchecked1_std--shared_ptr_Microsoft--Diagnostics--CacheTraceInfo__.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Ref_count_base **__fastcall std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>,std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 1;
    do
    {
      if ( *v3 )
        std::_Ref_count_base::_Decref(*v3);
      v3 += 2;
      result = v3 - 1;
    }
    while ( v3 - 1 != a2 );
  }
  return result;
}
