/*
 * XREFs of ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18000F330
 * Callers:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D377C (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x1803E8D74 (-Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

void __fastcall CBaseRPCTimeout::Arm(CBaseRPCTimeout *this, DWORD dwTimeout)
{
  int v4; // eax
  DWORD DueTime; // eax

  CBaseRPCTimeout::Disarm(this);
  v4 = CoEnableCallCancellation(0LL);
  this->_hrCancelEnabled = v4;
  if ( v4 >= 0 )
  {
    DueTime = 5000;
    if ( dwTimeout )
      DueTime = dwTimeout;
    CreateTimerQueueTimer(&this->_hTimer, 0LL, CBaseRPCTimeout::s_Callback, this, DueTime, 0x3E8u, 0);
  }
}
