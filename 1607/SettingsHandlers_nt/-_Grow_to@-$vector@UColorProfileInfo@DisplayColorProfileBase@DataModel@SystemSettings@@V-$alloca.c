/*
 * XREFs of ?_Grow_to@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEBA_K_K@Z @ 0x1800D2518
 * Callers:
 *     ?_Reserve@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2820 (-_Reserve@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloca.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Grow_to(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 72LL;
  if ( 0x38E38E38E38E38ELL - (v3 >> 1) >= v3 )
    v4 = (v3 >> 1) + v3;
  else
    v4 = 0LL;
  if ( v4 < a2 )
    return a2;
  return v4;
}
