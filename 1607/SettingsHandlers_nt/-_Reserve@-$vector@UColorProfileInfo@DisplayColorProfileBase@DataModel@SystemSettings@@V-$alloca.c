/*
 * XREFs of ?_Reserve@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2820
 * Callers:
 *     ?push_back@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@Z @ 0x1800D3698 (-push_back@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloc.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEBA_K_K@Z @ 0x1800D2518 (-_Grow_to@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloca.c)
 *     ?_Reallocate@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2718 (-_Reallocate@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$all.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Reserve(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 *v6; // r10

  v2 = a1[1];
  result = 0xE38E38E38E38E39LL * (a1[2] - v2);
  if ( !((a1[2] - v2) / 72) )
  {
    v4 = (v2 - *a1) / 72;
    if ( v4 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Grow_to(a1, v4 + 1);
    return std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Reallocate(v6, v5);
  }
  return result;
}
