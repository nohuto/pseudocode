/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x1804535E8
 * Callers:
 *     _ModalWindowExperienceManager::WorkAreaChanged_::_1_::dtor$1 @ 0x1801F4D5B (_ModalWindowExperienceManager--WorkAreaChanged_--_1_--dtor$1.c)
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$2 @ 0x1801F7320 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x180305567 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_048117287bb952d2961e1f02ff4794dc____::_1_::dtor$0 @ 0x18040C7C9 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd____::_1_::dtor$0 @ 0x18040C88A (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_ea_18040C88A.c)
 *     _PenWorkspace::Discover::RecentAppsCache::_RecentAppsCache_::_1_::dtor$2 @ 0x180453576 (_PenWorkspace--Discover--RecentAppsCache--_RecentAppsCache_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
