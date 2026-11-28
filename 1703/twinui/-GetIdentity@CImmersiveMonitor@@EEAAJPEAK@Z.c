/*
 * XREFs of ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180084CA0
 * Callers:
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18003AFD4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     _lambda_3226622d257cbb2660aa53c30731ce78_::operator() @ 0x1800822B0 (_lambda_3226622d257cbb2660aa53c30731ce78_--operator().c)
 *     _lambda_6373555c9118b262985317176f782666_::operator() @ 0x18008348C (_lambda_6373555c9118b262985317176f782666_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentity(CImmersiveMonitor *this, unsigned int *pIdentity)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8
  unsigned int v5; // ebx

  AcquireSRWLockShared(&g_MMLock);
  *pIdentity = 0;
  Myfirst = this->m_services._Myfirst;
  v5 = Myfirst == 0LL ? 0x800705B5 : 0;
  if ( Myfirst )
    *pIdentity = *(_DWORD *)Myfirst->id.Data4;
  ReleaseSRWLockShared(&g_MMLock);
  return v5;
}
