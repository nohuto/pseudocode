/*
 * XREFs of ?IsConnectedNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180184EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsConnectedNoLock(CImmersiveMonitor *this, int *pfConnected)
{
  __int64 result; // rax
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8

  *pfConnected = 0;
  result = 2147943861LL;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    *pfConnected = BYTE1(Myfirst[1].id.Data1) != 0;
    return 0LL;
  }
  return result;
}
