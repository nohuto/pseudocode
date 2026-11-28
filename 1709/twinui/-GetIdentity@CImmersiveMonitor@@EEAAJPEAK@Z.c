/*
 * XREFs of ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800330B0
 * Callers:
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x180021F4C (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     _lambda_6a2510521a3908aca73dffbf4e40a02f_::operator() @ 0x180025F80 (_lambda_6a2510521a3908aca73dffbf4e40a02f_--operator().c)
 *     _lambda_8f462954ecf819ce28dea9f041372909_::operator() @ 0x1800260C0 (_lambda_8f462954ecf819ce28dea9f041372909_--operator().c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800CCB10 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentity(CImmersiveMonitor *this, unsigned int *pIdentity)
{
  IUnknown *ptr; // r8
  unsigned int v5; // ebx

  AcquireSRWLockShared(&g_MMLock);
  *pIdentity = 0;
  ptr = this->_spunkDirectSite.ptr_;
  v5 = ptr == 0LL ? 0x800705B5 : 0;
  if ( ptr )
    *pIdentity = (unsigned int)ptr[1].__vftable;
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
