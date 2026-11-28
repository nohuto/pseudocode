/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x1801E7CCC
 * Callers:
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x1801114E0 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::WorkAreaChanged_::_1_::dtor$1 @ 0x180112921 (_ModalWindowExperienceManager--WorkAreaChanged_--_1_--dtor$1.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd____::_1_::dtor$0 @ 0x1802D3CA3 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___.c)
 *     _ModalWindowExperienceManager::_FindViewPosition_::_1_::dtor$0 @ 0x1802DEA82 (_ModalWindowExperienceManager--_FindViewPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        std::pair<__int64,std::shared_ptr<ViewInfoAuto> > *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->second._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
