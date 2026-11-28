/*
 * XREFs of ??1recursive_timed_mutex@std@@QEAA@XZ @ 0x1800E3CC8
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager_::_1_::dtor$0 @ 0x18009219F (_Microsoft--Diagnostics--CUtcApiManager--CUtcApiManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::CUtcApiManager_::_1_::dtor$1 @ 0x1800921AB (_Microsoft--Diagnostics--CUtcApiManager--CUtcApiManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::recursive_timed_mutex::~recursive_timed_mutex(std::recursive_timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::recursive_timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
