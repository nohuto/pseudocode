/*
 * XREFs of ?GetTimerConfiguration@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEAUConfig@CConditionalTimer@23@AEA_N@Z @ 0x1800ED34C
 * Callers:
 *     ?GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800F9768 (-GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z @ 0x1800ED2A4 (-GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::GetTimerConfiguration(
        Microsoft::Diagnostics::CSystemStateManager *this,
        const unsigned __int16 *a2,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a3,
        bool *a4)
{
  struct Microsoft::Diagnostics::CConditionalTimer *TimerByName; // rax
  bool v9; // cl
  __int128 *v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  int v13; // eax
  int v14; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-38h] BYREF
  char v16; // [rsp+30h] [rbp-30h]
  __int128 v17; // [rsp+38h] [rbp-28h]
  __int128 v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+58h] [rbp-8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  TimerByName = Microsoft::Diagnostics::CSystemStateManager::GetTimerByName(this, a2);
  v9 = *((_QWORD *)TimerByName + 10) != 0LL;
  *a4 = v9;
  if ( v9 )
  {
    v10 = (__int128 *)*((_QWORD *)TimerByName + 10);
    v11 = *v10;
    v12 = v10[1];
    v13 = *((_DWORD *)v10 + 8);
  }
  else
  {
    v11 = *(_OWORD *)((char *)TimerByName + 40);
    v12 = *(_OWORD *)((char *)TimerByName + 56);
    v13 = *((_DWORD *)TimerByName + 18);
  }
  v19 = v13;
  v18 = v12;
  v17 = v11;
  *(_OWORD *)a3 = v11;
  *((_OWORD *)a3 + 1) = v18;
  *((_DWORD *)a3 + 8) = v19;
  if ( v16 )
  {
    v14 = _Mtx_unlock(v15);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
}
