/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4AppType@DataModel@SystemSettings@@@std@@@std@@@std@@PEAW4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@2@@std@@YAPEAW4AppType@DataModel@SystemSettings@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4AppType@DataModel@SystemSettings@@@std@@@std@@@0@0PEAW4123@AEAU?$_Wrap_alloc@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E2CC
 * Callers:
 *     ??0?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009F084 (--0-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum SystemSettings::DataModel::AppType>>>,enum SystemSettings::DataModel::AppType *,std::allocator<enum SystemSettings::DataModel::AppType>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
