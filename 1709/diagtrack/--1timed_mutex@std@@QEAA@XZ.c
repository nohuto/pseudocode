/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x180004C50
 * Callers:
 *     _dynamic_atexit_destructor_for__g_shutdownMutex__ @ 0x180027F10 (_dynamic_atexit_destructor_for__g_shutdownMutex__.c)
 *     _Microsoft::Diagnostics::UtcApiManager::_UtcApiManager_::_1_::dtor$0 @ 0x180063AE2 (_Microsoft--Diagnostics--UtcApiManager--_UtcApiManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::_UtcApiManager_::_1_::dtor$1 @ 0x180063AEE (_Microsoft--Diagnostics--UtcApiManager--_UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::_UtcApiManager_::_1_::dtor$2 @ 0x180063B01 (_Microsoft--Diagnostics--UtcApiManager--_UtcApiManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$4 @ 0x1800958A0 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$11 @ 0x18009590D (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$13 @ 0x180095933 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$1 @ 0x180095B31 (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$5 @ 0x180095B7A (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$7 @ 0x180095BA0 (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x1800A1FEE (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$1 @ 0x1800A1FFA (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$2 @ 0x1800A200D (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
