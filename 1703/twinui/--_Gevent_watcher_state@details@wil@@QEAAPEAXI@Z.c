/*
 * XREFs of ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1801A2A28
 * Callers:
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800A4B8C (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_w.c)
 *     ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x1801A29D0 (--_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800A32A8 (-_Tidy@-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

wil::details::event_watcher_state *__fastcall wil::details::event_watcher_state::`scalar deleting destructor'(
        wil::details::event_watcher_state *this,
        __int64 a2)
{
  _TP_WAIT *m_ptr; // rdi
  void *v4; // rcx
  __int64 v5; // rdx

  m_ptr = this->m_threadPoolWait.m_ptr;
  if ( m_ptr )
  {
    WaitForThreadpoolWaitCallbacks(this->m_threadPoolWait.m_ptr, 1);
    CloseThreadpoolWait(m_ptr);
  }
  v4 = this->m_event.m_ptr;
  if ( v4 )
    wil::details::CloseHandle(v4);
  wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    a2);
  wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v5);
  operator delete(this);
  return this;
}
