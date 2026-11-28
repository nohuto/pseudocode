/*
 * XREFs of ?GetHandleNoLock@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18015D460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandleNoLock(CImmersiveMonitor *this, HMONITOR__ **phMonitor)
{
  IUnknown *ptr; // rcx
  __int64 result; // rax
  HMONITOR__ *v4; // rcx

  ptr = this->_spunkDirectSite.ptr_;
  result = 0LL;
  if ( !ptr )
    return 2147943861LL;
  v4 = (HMONITOR__ *)ptr->__vftable;
  if ( !v4 )
    return 2147943861LL;
  *phMonitor = v4;
  return result;
}
