/*
 * XREFs of ?AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditionalTimer@23@@Z @ 0x1800ECD34
 * Callers:
 *     ?UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800FAC24 (-UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CE50 (-OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@UConfig@CConditionalTimer@Diagnostics@Microsoft@@AEBU1234@@std@@YA?AV?$unique_ptr@UConfig@CConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@CConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEBUConfig@CConditionalTimer@Diagnostics@Microsoft@@@Z @ 0x1800EBC60 (--$make_unique@UConfig@CConditionalTimer@Diagnostics@Microsoft@@AEBU1234@@std@@YA-AV-$unique_ptr.c)
 *     ?GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z @ 0x1800ED2A4 (-GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::CSystemStateManager *this,
        const unsigned __int16 *a2,
        const struct Microsoft::Diagnostics::CConditionalTimer::Config *a3)
{
  Microsoft::Diagnostics::CConditionalTimer *TimerByName; // rbx
  void **v7; // rax
  void **v8; // r9
  void *v9; // r8
  void *v10; // rcx
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  void *Block; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  TimerByName = Microsoft::Diagnostics::CSystemStateManager::GetTimerByName(this, a2);
  v7 = (void **)std::make_unique<Microsoft::Diagnostics::CConditionalTimer::Config,Microsoft::Diagnostics::CConditionalTimer::Config const &>(
                  &Block,
                  (__int64)a3);
  v8 = (void **)((char *)TimerByName + 80);
  if ( (void **)((char *)TimerByName + 80) != v7 )
  {
    v9 = *v7;
    *v7 = 0LL;
    v10 = *v8;
    *v8 = v9;
    if ( v10 )
      operator delete(v10);
  }
  if ( Block )
    operator delete(Block);
  Microsoft::Diagnostics::CConditionalTimer::OnConfigurationChange(TimerByName);
  Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
