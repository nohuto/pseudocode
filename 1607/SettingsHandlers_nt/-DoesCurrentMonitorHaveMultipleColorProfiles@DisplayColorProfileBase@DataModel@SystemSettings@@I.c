/*
 * XREFs of ?DoesCurrentMonitorHaveMultipleColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF690
 * Callers:
 *     ?InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D032C (-InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@2@AEBH@Z @ 0x1800D35A8 (-lower_bound@-$_Tree@V-$_Tmap_traits@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataMo.c)
 */

bool __fastcall SystemSettings::DataModel::DisplayColorProfileBase::DoesCurrentMonitorHaveMultipleColorProfiles(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  int v2; // r10d
  __int64 v3; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
  std::_Tree<std::_Tmap_traits<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,std::less<int>,std::allocator<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,0>>::lower_bound(
    (char *)this + 248,
    &v6,
    &v5);
  v3 = v6;
  if ( v6 == *((_QWORD *)this + 31) || v2 < *(_DWORD *)(v6 + 32) )
    v3 = *((_QWORD *)this + 31);
  return v3 != *((_QWORD *)this + 31) && (unsigned __int64)((*(_QWORD *)(v3 + 48) - *(_QWORD *)(v3 + 40)) / 72LL) > 1;
}
