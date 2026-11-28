/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x180082B6C
 * Callers:
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowerState@123@@Z @ 0x180082830 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowe.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180082BF8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(CRPCTimeout *this)
{
  HRESULT v2; // eax

  *(_DWORD *)this = GetCurrentThreadId();
  *((_BYTE *)this + 4) = 0;
  *((_DWORD *)this + 2) = -2147467259;
  *((_QWORD *)this + 2) = 0LL;
  CBaseRPCTimeout::Disarm(this);
  v2 = CoEnableCallCancellation(0LL);
  *((_DWORD *)this + 2) = v2;
  if ( v2 >= 0 )
    CreateTimerQueueTimer((PHANDLE)this + 2, 0LL, CBaseRPCTimeout::s_Callback, this, 0x1388u, 0x3E8u, 0);
  return this;
}
