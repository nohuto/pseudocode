/*
 * XREFs of ??$_Uninit_move@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@U1234@@std@@YAPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD7BC
 * Callers:
 *     ?_Reallocate@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2718 (-_Reallocate@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$all.c)
 * Callees:
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z @ 0x1800CD998 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,std::allocator<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rbx
  __int64 v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v3, a1);
      v3 += 72LL;
      v8 = v3;
      a1 += 72LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 72LL )
      std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(i);
    throw;
  }
  return v3;
}
