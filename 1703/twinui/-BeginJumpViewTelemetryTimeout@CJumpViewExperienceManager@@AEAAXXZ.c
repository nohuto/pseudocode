/*
 * XREFs of ?BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ @ 0x180266310
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180267EA0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018D9BC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall CJumpViewExperienceManager::BeginJumpViewTelemetryTimeout(CJumpViewExperienceManager *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *p_m_jumpViewTelemetryTimeout; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *m_ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME dueTime; // [rsp+30h] [rbp+8h] BYREF

  p_m_jumpViewTelemetryTimeout = &this->m_jumpViewTelemetryTimeout;
  if ( !this->m_jumpViewTelemetryTimeout.m_ptr )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      p_m_jumpViewTelemetryTimeout,
      ThreadpoolTimer);
    if ( !p_m_jumpViewTelemetryTimeout->m_ptr )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        0x329u,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp");
    m_ptr = p_m_jumpViewTelemetryTimeout->m_ptr;
    if ( p_m_jumpViewTelemetryTimeout->m_ptr )
    {
      dueTime = (_FILETIME)-50000000LL;
      SetThreadpoolTimer(m_ptr, &dueTime, 0, 0x3E8u);
    }
  }
}
