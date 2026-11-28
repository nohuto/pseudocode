/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180082BF8
 * Callers:
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowerState@123@@Z @ 0x180082830 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowe.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180082B6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ??1CBaseRPCTimeout@@IEAA@XZ @ 0x1800BF8EC (--1CBaseRPCTimeout@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::Disarm(CBaseRPCTimeout *this)
{
  void *v2; // rdx

  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147467259;
    CoDisableCallCancellation(0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      DeleteTimerQueueTimer(0LL, v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
