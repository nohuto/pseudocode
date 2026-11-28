/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x1801A29D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1801A2A28 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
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
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
