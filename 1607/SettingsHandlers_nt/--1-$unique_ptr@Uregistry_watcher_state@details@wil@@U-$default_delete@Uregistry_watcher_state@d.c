/*
 * XREFs of ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x1800BA788
 * Callers:
 *     _wil::registry_watcher_t_wil::details::unique_storage_wil::details::resource_policy_wil::details::registry_watcher_state_____ptr64_void_(__cdecl_)(wil::details::registry_watcher_state_____ptr64)_&wil::details::delete_registry_watcher_state_wistd::integral_constant_unsigned___int64_2__wil::details::registry_watcher_state_____ptr64_0_std::nullptr_t____wil::err_returncode_policy_::create_common_::_1_::dtor$1 @ 0x1800C6C89 (_wil--registry_watcher_t_wil--details--unique_storage_wil--details--resource_policy_ea_1800C6C89.c)
 *     _wil::registry_watcher_t_wil::details::unique_storage_wil::details::resource_policy_wil::details::registry_watcher_state_____ptr64_void_(__cdecl_)(wil::details::registry_watcher_state_____ptr64)_&wil::details::delete_registry_watcher_state_wistd::integral_constant_unsigned___int64_2__wil::details::registry_watcher_state_____ptr64_0_std::nullptr_t____wil::err_exception_policy_::create_common_::_1_::dtor$1 @ 0x1800D2BF0 (_wil--registry_watcher_t_wil--details--unique_storage_wil--details--resource_policy_ea_1800D2BF0.c)
 * Callees:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800BBAC4 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

void *__fastcall wistd::unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>::~unique_ptr<wil::details::registry_watcher_state,wistd::default_delete<wil::details::registry_watcher_state>>(
        wil::details::registry_watcher_state **a1,
        unsigned int a2)
{
  wil::details::registry_watcher_state *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return wil::details::registry_watcher_state::`scalar deleting destructor'(v2, a2);
  return result;
}
