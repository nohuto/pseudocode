/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18030FE80
 * Callers:
 *     ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18030FE00 (-GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpiNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *dpiX,
        unsigned int *dpiY)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rcx
  _QWORD *v7; // rcx

  AcquireSRWLockShared(&g_MMLock);
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst && (v7 = *(_QWORD **)Myfirst->id.Data4) != 0LL )
  {
    GetDpiForMonitor(*v7, 0LL, dpiX, dpiY);
  }
  else
  {
    *dpiX = 0;
    *dpiY = 0;
  }
  ReleaseSRWLockShared(&g_MMLock);
  return 0LL;
}
