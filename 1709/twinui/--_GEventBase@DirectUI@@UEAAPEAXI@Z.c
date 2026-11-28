/*
 * XREFs of ??_GEventBase@DirectUI@@UEAAPEAXI@Z @ 0x180183DC0
 * Callers:
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180389610 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

CAudioSrvMonitor *__fastcall DirectUI::EventBase::`scalar deleting destructor'(CAudioSrvMonitor *this, char a2)
{
  this->__vftable = (CAudioSrvMonitor_vtbl *)CAudioSrvMonitor::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
