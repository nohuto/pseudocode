/*
 * XREFs of ??A?$map@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@1@$$QEAH@Z @ 0x1800CE3FC
 * Callers:
 *     ?InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D032C (-InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXX.c)
 *     ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0 (-SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     ??$insert@U?$pair@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@1@@Z @ 0x1800CD850 (--$insert@U-$pair@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@.c)
 *     ?_Tidy@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAXXZ @ 0x1800D28B0 (-_Tidy@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$allocator.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@AEBH@Z @ 0x1800D35A8 (-lower_bound@-$_Tree@V-$_Tmap_traits@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataMo.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::map<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>::operator[](
        __int64 a1,
        __int64 a2)
{
  int *v2; // r8
  __int64 *v3; // r10
  _QWORD *v4; // rbx
  __int128 v6; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]
  _QWORD *v11; // [rsp+70h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,std::less<int>,std::allocator<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,0>>::lower_bound(
    a1,
    &v11,
    a2);
  v4 = v11;
  if ( v11 == (_QWORD *)*v3 || *v2 < *((_DWORD *)v11 + 8) )
  {
    v8 = *v2;
    v9 = 0LL;
    v10 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v4 = (_QWORD *)*std::_Tree<std::_Tmap_traits<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,std::less<int>,std::allocator<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,0>>::insert<std::pair<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>(
                      v3,
                      (__int64 *)&v11,
                      v11,
                      (__int64)&v8);
    std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Tidy(&v9);
    std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Tidy(&v6);
  }
  return v4 + 5;
}
