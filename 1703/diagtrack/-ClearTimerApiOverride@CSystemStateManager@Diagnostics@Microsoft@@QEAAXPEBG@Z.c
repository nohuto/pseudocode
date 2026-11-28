/*
 * XREFs of ?ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z @ 0x1800ECE04
 * Callers:
 *     ?ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800F6B04 (-ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CE50 (-OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z @ 0x1800ED2A4 (-GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::ClearTimerApiOverride(
        Microsoft::Diagnostics::CSystemStateManager *this,
        const unsigned __int16 *a2)
{
  struct Microsoft::Diagnostics::CConditionalTimer *TimerByName; // rbx
  void *v5; // rcx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  TimerByName = Microsoft::Diagnostics::CSystemStateManager::GetTimerByName(this, a2);
  v5 = (void *)*((_QWORD *)TimerByName + 10);
  *((_QWORD *)TimerByName + 10) = 0LL;
  if ( v5 )
    operator delete(v5);
  Microsoft::Diagnostics::CConditionalTimer::OnConfigurationChange(TimerByName);
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
