/*
 * XREFs of ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@_NAEAK2@Z @ 0x180077688
 * Callers:
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076FCC (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NAEAK@Z @ 0x1800775D4 (-GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077990 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0W4PO_BATTERY_LEVEL@@000AEAK2@Z @ 0x18009C190 (-GetTimeToWakeup@ConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0W4PO_BATTERY_LEVEL@@000AEAK2@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        const struct Microsoft::Diagnostics::ConditionalTimer *a2,
        __int64 a3,
        unsigned int *a4)
{
  Microsoft::Diagnostics::SystemStateManager *v6; // rcx
  char v7; // r10
  __int64 v8; // r8
  __int64 v9; // rdx

  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(this);
  Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this);
  Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(v6);
  LOBYTE(v8) = v7;
  Microsoft::Diagnostics::ConditionalTimer::GetTimeToWakeup(a2, v9, v8);
}
