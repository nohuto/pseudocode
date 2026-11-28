/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x18009BD50
 * Callers:
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x18009CA40 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18009C9FC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(CRPCTimeout *this)
{
  DWORD CurrentThreadId; // eax
  HRESULT v3; // eax

  CurrentThreadId = GetCurrentThreadId();
  *((_QWORD *)this + 2) = 0LL;
  *(_DWORD *)this = CurrentThreadId;
  *((_BYTE *)this + 4) = 0;
  *((_DWORD *)this + 2) = -2147467259;
  CBaseRPCTimeout::Disarm(this);
  v3 = CoEnableCallCancellation(0LL);
  *((_DWORD *)this + 2) = v3;
  if ( v3 >= 0 )
    CreateTimerQueueTimer((PHANDLE)this + 2, 0LL, CBaseRPCTimeout::s_Callback, this, 0x1388u, 0x3E8u, 0);
  return this;
}
