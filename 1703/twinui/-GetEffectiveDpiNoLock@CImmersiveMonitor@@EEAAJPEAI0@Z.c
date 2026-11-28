/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x180184D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetEffectiveDpiNoLock(
        CImmersiveMonitor *this,
        unsigned int *dpiX,
        unsigned int *dpiY)
{
  __int64 result; // rax
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rcx

  *dpiX = 0;
  result = 2147943861LL;
  *dpiY = 0;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
    return GetDpiForMonitor(*(_QWORD *)&Myfirst->id.Data1, 0LL, dpiX, dpiY);
  return result;
}
