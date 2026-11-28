/*
 * XREFs of ?GetTimeToWakeupForTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVCConditionalTimer@23@_NAEAK2@Z @ 0x18000C968
 * Callers:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18000CB64 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z @ 0x1800ED1F0 (-GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z.c)
 * Callees:
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0W4PO_BATTERY_LEVEL@@000AEAK2@Z @ 0x18000CC2C (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0W4PO_BATTERY_LEVEL@@000AEAK2@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::GetTimeToWakeupForTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        const struct Microsoft::Diagnostics::CConditionalTimer *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  bool v6; // di
  Microsoft::Diagnostics::CSystemStateManager *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // si
  __int64 v11; // r8
  __int64 v12; // r10
  char v13; // r11
  bool v14; // [rsp+20h] [rbp-38h]
  char v15; // [rsp+28h] [rbp-30h]
  char v16; // [rsp+30h] [rbp-28h]

  v6 = !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(this);
  v10 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(v7) == 0;
  if ( *(_BYTE *)(v9 + 189) == (_BYTE)v8 )
    LOBYTE(v11) = *(_BYTE *)(v9 + 184) != 0;
  else
    LOBYTE(v11) = v8;
  if ( *(_BYTE *)(v9 + 189) == (_BYTE)v8 )
    LOBYTE(v8) = *(_BYTE *)(v9 + 185) != 0;
  v16 = v11;
  LOBYTE(v11) = v10;
  v15 = v13;
  v14 = v6;
  Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(
    a2,
    v8,
    v11,
    *(unsigned int *)(v9 + 192),
    v14,
    v15,
    v16,
    v12,
    a5);
}
