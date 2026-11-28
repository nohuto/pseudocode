/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z @ 0x180311380
 * Callers:
 *     <none>
 * Callees:
 *     ?MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z @ 0x180245D70 (-MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SortMonitorCallback(
        ImmersiveMonitorInfo *pMon1,
        ImmersiveMonitorInfo *pMon2,
        __int64 __formal)
{
  __int64 result; // rax
  tagRECT rcMonitor; // xmm1
  tagRECT v5; // [rsp+20h] [rbp-28h] BYREF
  tagRECT v6; // [rsp+30h] [rbp-18h] BYREF

  result = 0LL;
  if ( pMon1->_fConnected )
  {
    if ( !pMon2->_fConnected )
      return 0xFFFFFFFFLL;
    if ( pMon1->_fConnected )
      goto LABEL_9;
  }
  if ( pMon2->_fConnected )
    return 1LL;
  if ( pMon1->_fConnected || pMon2->_fConnected )
  {
LABEL_9:
    rcMonitor = pMon1->_rcMonitor;
    v5 = pMon2->_rcMonitor;
    v6 = rcMonitor;
    return ImmersiveMultimonHelpers::MonitorDisplayRectCompare(&v6, &v5);
  }
  return result;
}
