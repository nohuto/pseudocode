/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x1802063B4
 * Callers:
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$2 @ 0x18013EACD (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::WorkAreaChanged_::_1_::dtor$1 @ 0x18013F382 (_ModalWindowExperienceManager--WorkAreaChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x1802070DE (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd____::_1_::dtor$0 @ 0x1802FF8D3 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_960577aeb4300bf5967ab1a5306790ae____::_1_::dtor$0 @ 0x1802FF986 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_ea_1802FF986.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        PenWorkspace::Discover::TrackingData *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->UsageData._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
