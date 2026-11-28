/*
 * XREFs of ??1?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAD68
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$8 @ 0x180089E08 (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CUtcWatchdog::CUtcWatchdog_::_1_::dtor$5 @ 0x18008A28E (_Microsoft--Diagnostics--CUtcWatchdog--CUtcWatchdog_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads_::_1_::dtor$0 @ 0x18008D595 (_Microsoft--Diagnostics--CTriggerListener--StartConsumerThreads_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUtcWatchdog::_CUtcWatchdog_::_1_::dtor$2 @ 0x1800FD1FB (_Microsoft--Diagnostics--CUtcWatchdog--_CUtcWatchdog_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::~vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        __int64 a1)
{
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy(a1);
}
