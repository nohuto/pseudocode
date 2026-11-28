/*
 * XREFs of ?ClearAllSettingState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF458
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_b4da0c57212909eed54c88dba646895a_@@@details@wil@@QEAA@XZ @ 0x1800CDF9C (--1-$ScopeExitFn@V_lambda_b4da0c57212909eed54c88dba646895a_@@@details@wil@@QEAA@XZ.c)
 *     ?InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0544 (-InitializeProfileListAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800C79F0 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800D2918 (-clear@-$_Tree@V-$_Tmap_traits@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::ClearAllSettingState(
        wil::details::registry_watcher_state **this)
{
  std::_Tree<std::_Tmap_traits<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,std::less<int>,std::allocator<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>,0>>::clear(this + 31);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    this + 36,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    this + 37,
    0LL);
  SystemSettings::DataModel::DisplayColorProfileBase::ClearSettingUIState((SystemSettings::DataModel::DisplayColorProfileBase *)this);
}
