/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x180288820
 * Callers:
 *     <none>
 * Callees:
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180288880 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        char a2)
{
  wil::details::event_watcher_state *v4; // rcx

  *(_QWORD *)this = &CApplicabilityCacheMonitor::`vftable';
  if ( *((_QWORD *)this + 3) )
    UnregisterScaleChangeEvent();
  v4 = (wil::details::event_watcher_state *)*((_QWORD *)this + 2);
  if ( v4 )
    wil::details::event_watcher_state::`scalar deleting destructor'(v4, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
