/*
 * XREFs of ??1?$pair@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800CE064
 * Callers:
 *     _std::map_int_std::vector_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_std::allocator_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo____std::less_int__std::allocator_std::pair_int_const__std::vector_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_std::allocator_SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo_________::operator[]_::_1_::dtor$1 @ 0x1800CE492 (_std--map_int_std--vector_SystemSettings--DataModel--DisplayColorProfileBase--Color_ea_1800CE492.c)
 *     _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles_::_1_::dtor$16 @ 0x1800D0DE7 (_SystemSettings--DataModel--DisplayColorProfileBase--LoadColorProfiles_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>::~pair<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>(
        __int64 a1)
{
  return std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Tidy(a1 + 8);
}
