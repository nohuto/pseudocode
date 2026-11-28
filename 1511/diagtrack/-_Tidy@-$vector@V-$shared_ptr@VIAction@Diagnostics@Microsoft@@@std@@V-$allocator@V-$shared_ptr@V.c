/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800788B8
 * Callers:
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005C2A0 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2058 (--1-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIAct.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C2070 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction_____::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction______::_1_::catch$0 @ 0x1800CD059 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--IAction__std--allocator_std--s_ea_1800CD059.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x180069B78 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy(__int64 a1)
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
