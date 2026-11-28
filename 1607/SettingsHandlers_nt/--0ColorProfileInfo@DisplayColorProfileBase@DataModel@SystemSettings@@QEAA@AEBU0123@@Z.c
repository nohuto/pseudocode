/*
 * XREFs of ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@AEBU0123@@Z @ 0x1800CD9D4
 * Callers:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@2@@std@@YAPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD6FC (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UColorProfileInfo@Disp.c)
 *     ?push_back@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@Z @ 0x1800D3698 (-push_back@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloc.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *__fastcall SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *this,
        const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *a2)
{
  std::wstring::wstring((__int64)this, (__int64)a2);
  std::wstring::wstring((__int64)this + 32, (__int64)a2 + 32);
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  return this;
}
