/*
 * XREFs of ??1?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800C76D4
 * Callers:
 *     _std::unordered_map_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::vector_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata______Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred_std::allocator_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata___________::operator[]_::_1_::dtor$0 @ 0x1800962AB (_std--unordered_map_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--vector_std--shared_pt.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x180069B78 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>(
        __int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy(
      a1,
      *(_QWORD *)a1,
      *(std::_Ref_count_base ***)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
