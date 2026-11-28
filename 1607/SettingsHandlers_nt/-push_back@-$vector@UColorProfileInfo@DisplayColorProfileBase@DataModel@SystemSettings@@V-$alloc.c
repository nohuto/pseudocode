/*
 * XREFs of ?push_back@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@Z @ 0x1800D3698
 * Callers:
 *     ?LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA?AV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D0E14 (-LoadColorProfilesForDevice@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA-AV-$vector@UC.c)
 * Callees:
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@AEBU0123@@Z @ 0x1800CD9D4 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@AEBU0123@@Z.c)
 *     ?_Reserve@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2820 (-_Reserve@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *__fastcall std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::push_back(
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo **a1,
        const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *result; // rax
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v7; // rcx
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v8; // rcx

  v4 = (unsigned __int64)a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > a2 )
  {
    if ( (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)v4 == a1[2] )
      result = (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Reserve(a1);
    v8 = a1[1];
    if ( v8 )
      result = SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v8, a2);
  }
  else
  {
    v5 = (a2 - *a1) / 72;
    if ( (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)v4 == a1[2] )
      std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Reserve(a1);
    result = *a1;
    v7 = a1[1];
    if ( v7 )
      result = SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(
                 v7,
                 (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)*a1 + 72 * v5));
  }
  a1[1] = (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)a1[1] + 72);
  return result;
}
