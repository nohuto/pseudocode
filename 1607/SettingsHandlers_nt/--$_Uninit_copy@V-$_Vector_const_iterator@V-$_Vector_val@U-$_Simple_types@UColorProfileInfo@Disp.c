/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@2@@std@@YAPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD6FC
 * Callers:
 *     ??0?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD89C (--0-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$allocator@UCo.c)
 * Callees:
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@AEBU0123@@Z @ 0x1800CD9D4 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,std::allocator<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>(
        const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *a1,
        const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *a2,
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *a3)
{
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v3; // rbx
  const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v4; // rax
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *i; // rbx
  const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v7; // [rsp+40h] [rbp+8h]
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v9; // [rsp+50h] [rbp+18h]

  v9 = a3;
  v7 = a1;
  v3 = a3;
  try
  {
    v4 = a1;
    while ( v4 != a2 )
    {
      if ( v3 )
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v3, v4);
      v3 = (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)v3 + 72);
      v9 = v3;
      v4 = (const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)v7 + 72);
      v7 = (const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)v7 + 72);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i = (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)i + 72) )
      std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(i);
    throw;
  }
  return v3;
}
