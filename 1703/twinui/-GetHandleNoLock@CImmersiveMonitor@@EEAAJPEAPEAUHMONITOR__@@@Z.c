/*
 * XREFs of ?GetHandleNoLock@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180184E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandleNoLock(CImmersiveMonitor *this, HMONITOR__ **phMonitor)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rcx
  __int64 result; // rax
  HMONITOR__ *v4; // rcx

  Myfirst = this->m_services._Myfirst;
  result = 0LL;
  if ( !Myfirst )
    return 2147943861LL;
  v4 = *(HMONITOR__ **)&Myfirst->id.Data1;
  if ( !v4 )
    return 2147943861LL;
  *phMonitor = v4;
  return result;
}
