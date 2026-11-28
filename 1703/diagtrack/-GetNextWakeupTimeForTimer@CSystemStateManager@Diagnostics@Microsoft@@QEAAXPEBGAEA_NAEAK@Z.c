/*
 * XREFs of ?GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z @ 0x1800ED1F0
 * Callers:
 *     ?GetNextScheduledFireTime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800F93B4 (-GetNextScheduledFireTime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6F0 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@23@_NAEAK2@Z @ 0x18000C968 (-GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@2.c)
 *     ?GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z @ 0x1800ED2A4 (-GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::GetNextWakeupTimeForTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        const unsigned __int16 *a2,
        bool *a3,
        unsigned int *a4)
{
  char v8; // di
  struct Microsoft::Diagnostics::CConditionalTimer *TimerByName; // rbx
  __int64 v10; // r8
  int v11; // eax
  _Mtx_t v12; // [rsp+38h] [rbp-30h] BYREF
  char v13; // [rsp+40h] [rbp-28h]
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF

  v8 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(this);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  TimerByName = Microsoft::Diagnostics::CSystemStateManager::GetTimerByName(this, a2);
  v14 = 0;
  LOBYTE(v10) = v8;
  Microsoft::Diagnostics::CSystemStateManager::GetTimeToWakeupForTimer(this, TimerByName, v10, a4, &v14);
  *a3 = *((_BYTE *)TimerByName + 76);
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
