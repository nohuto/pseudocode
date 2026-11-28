/*
 * XREFs of ??1recursive_timed_mutex@std@@QEAA@XZ @ 0x1800942FC
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager_::_1_::dtor$0 @ 0x18005AF9B (_Microsoft--Diagnostics--CUtcApiManager--CUtcApiManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager_::_1_::dtor$1 @ 0x18005AFA7 (_Microsoft--Diagnostics--CUtcApiManager--CUtcApiManager_--_1_--dtor$1.c)
 *     ??1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800941E4 (--1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::recursive_timed_mutex::~recursive_timed_mutex(std::recursive_timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::recursive_timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
