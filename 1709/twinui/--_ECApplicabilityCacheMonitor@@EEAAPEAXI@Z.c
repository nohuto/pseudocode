/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x18017A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18017A838 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        char a2)
{
  wil::details::event_watcher_state *m_ptr; // rcx
  void *v5; // rcx

  this->__vftable = (CApplicabilityCacheMonitor_vtbl *)CApplicabilityCacheMonitor::`vftable';
  if ( this->_dwScaleFactorNotificationServiceCookie )
    UnregisterScaleChangeEvent();
  m_ptr = this->_scaleFactorChanged.m_ptr;
  if ( m_ptr )
    wil::details::event_watcher_state::`scalar deleting destructor'(m_ptr, a2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
