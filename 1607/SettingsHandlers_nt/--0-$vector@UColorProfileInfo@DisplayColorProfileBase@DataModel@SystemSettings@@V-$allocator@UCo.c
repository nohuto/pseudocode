/*
 * XREFs of ??0?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD89C
 * Callers:
 *     ??$_Buynode@AEAU?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@1@@Z @ 0x1800CB690 (--$_Buynode@AEAU-$pair@$$CBHV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@System.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@2@@std@@YAPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD6FC (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UColorProfileInfo@Disp.c)
 */

SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo **__fastcall std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>(
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo **a1,
        const struct SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo **a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) / 72;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v5 = 72 * v4;
    v6 = (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)operator new(72 * v4);
    if ( !v6 )
      std::_Xbad_alloc();
    *a1 = v6;
    a1[1] = v6;
    a1[2] = (SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *)((char *)v6 + v5);
    try
    {
      a1[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,std::allocator<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>(
                *a2,
                a2[1],
                v6);
    }
    catch ( ... )
    {
      std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
