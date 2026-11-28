/*
 * XREFs of ??1?$map@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CDFE8
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::DisplayColorProfileBase_::_1_::dtor$5 @ 0x1800CDBE0 (_SystemSettings--DataModel--DisplayColorProfileBase--DisplayColorProfileBase_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::DisplayColorProfileBase_::_1_::dtor$1 @ 0x1800CDBEC (_SystemSettings--DataModel--DisplayColorProfileBase--DisplayColorProfileBase_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::_DisplayColorProfileBase_::_1_::dtor$1 @ 0x1800CE1D7 (_SystemSettings--DataModel--DisplayColorProfileBase--_DisplayColorProfileBase_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles_::_1_::dtor$11 @ 0x1800D0DB7 (_SystemSettings--DataModel--DisplayColorProfileBase--LoadColorProfiles_--_1_--dtor$11.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles_::_1_::dtor$3 @ 0x1800D0DC3 (_SystemSettings--DataModel--DisplayColorProfileBase--LoadColorProfiles_--_1_--dtor$3.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D2FF8 (-erase@-$_Tree@V-$_Tmap_traits@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@Sy.c)
 */

void __fastcall std::map<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>::~map<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,std::less<int>,std::allocator<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
