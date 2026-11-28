/*
 * XREFs of ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18000CB64
 * Callers:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C790 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6F0 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAAEBVCConditionalTimer@23@PEAX@Z @ 0x18000C890 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAAEBVCConditionalTimer@23@PEAX@Z.c)
 *     ?GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@23@_NAEAK2@Z @ 0x18000C968 (-GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@2.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  char v4; // di
  const struct Microsoft::Diagnostics::CConditionalTimer *Timer; // rax
  __int64 v6; // r8
  bool v7; // bl
  int v8; // eax
  _Mtx_t v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(this);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  Timer = Microsoft::Diagnostics::CSystemStateManager::GetTimer(this, a2);
  v12 = 0;
  v13 = 0;
  LOBYTE(v6) = v4;
  Microsoft::Diagnostics::CSystemStateManager::GetTimeToWakeupForTimer(this, Timer, v6, &v12, &v13);
  v7 = v12 == 0;
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v7;
}
