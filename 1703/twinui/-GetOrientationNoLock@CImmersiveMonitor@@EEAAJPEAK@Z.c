/*
 * XREFs of ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180310240
 * Callers:
 *     ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180310180 (-GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetOrientationNoLock(CImmersiveMonitor *this, unsigned int *pdwOrientation)
{
  __int64 result; // rax
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8
  unsigned int cookie; // eax

  *pdwOrientation = 0;
  result = 2147943861LL;
  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    cookie = Myfirst[2].cookie;
    *pdwOrientation = cookie;
    return cookie == 0 ? 0x8007139F : 0;
  }
  return result;
}
