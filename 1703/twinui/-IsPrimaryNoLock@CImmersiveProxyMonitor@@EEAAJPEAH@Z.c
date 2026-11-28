/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x180310580
 * Callers:
 *     ?IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x180310510 (-IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::IsPrimaryNoLock(CImmersiveProxyMonitor *this, int *pfPrimary)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rax
  __int64 v3; // rax

  *pfPrimary = 0;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    v3 = *(_QWORD *)Myfirst->id.Data4;
    if ( v3 )
      *pfPrimary = *(unsigned __int8 *)(v3 + 44);
  }
  return 0LL;
}
