/*
 * XREFs of ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18041CAE0
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180075EA0 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18041C310 (--$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x180170B58 (--1ImmersiveMonitorInfo@@QEAA@XZ.c)
 */

ImmersiveMonitorInfo *__fastcall ImmersiveMonitorInfo::`scalar deleting destructor'(ImmersiveMonitorInfo *this)
{
  ImmersiveMonitorInfo::~ImmersiveMonitorInfo(this);
  operator delete(this);
  return this;
}
