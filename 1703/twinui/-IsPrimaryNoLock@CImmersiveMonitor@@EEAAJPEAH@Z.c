/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180017A70
 * Callers:
 *     ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180017A90 (-IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsPrimaryNoLock(CImmersiveMonitor *this, int *pfPrimary)
{
  __int64 result; // rax
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8

  *pfPrimary = 0;
  result = 2147943861LL;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    *pfPrimary = Myfirst[1].id.Data4[4] != 0;
    return 0LL;
  }
  return result;
}
