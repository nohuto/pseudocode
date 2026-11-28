/*
 * XREFs of ??1?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAA@XZ @ 0x18002AA88
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$8 @ 0x180027B1A (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$7 @ 0x1800958D6 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$4 @ 0x180095B67 (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$0 @ 0x180130A57 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::~vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        __int64 a1)
{
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy(a1);
}
