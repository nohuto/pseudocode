/*
 * XREFs of ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180017740
 * Callers:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017384 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAAEBVCConditionalTimer@23@PEAX@Z @ 0x180017464 (-GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAAEBVCConditionalTimer@23@PEAX@Z.c)
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z @ 0x180017940 (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N0000AEAK1@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  char v4; // bp
  int v5; // eax
  bool v6; // di
  bool v7; // r9
  Microsoft::Diagnostics::CConditionalTimer *v8; // r10
  bool v9; // cl
  bool v10; // dl
  bool v11; // bl
  int v12; // eax
  struct _Mtx_internal_imp_t *v14; // [rsp+48h] [rbp-30h]
  unsigned int v15; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+20h] BYREF

  v4 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(this);
  v14 = (Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = 1;
  Microsoft::Diagnostics::CSystemStateManager::GetTimer(this, a2);
  v16 = 0;
  v15 = 0;
  v7 = !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(this);
  if ( *((_BYTE *)this + 165) || (*((_QWORD *)this + 21) & 1) != 0 )
    v6 = 0;
  if ( *((_BYTE *)this + 165) )
    v9 = 0;
  else
    v9 = *((_BYTE *)this + 160) != 0;
  if ( *((_BYTE *)this + 165) )
    v10 = 0;
  else
    v10 = *((_BYTE *)this + 161) != 0;
  Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(v8, v10, v6, v7, v4, v9, &v15, &v16);
  v11 = v15 == 0;
  v12 = _Mtx_unlock(v14);
  if ( v12 )
    std::_Throw_C_error(v12);
  return v11;
}
