/*
 * XREFs of wil::ScopeExit__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___ @ 0x1800122F0
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_f20ea2d9092eeb9c743d5a6bef54f91e> > *__fastcall wil::ScopeExit__lambda_f20ea2d9092eeb9c743d5a6bef54f91e___(
        wil::details::ScopeExitFn<<lambda_f20ea2d9092eeb9c743d5a6bef54f91e> > *result,
        HostedApplicationExperienceManager::ActivateApplication::__l49::<lambda_ccd58a5af3934af6274dee5937c4f598>::()::__l2::<lambda_f20ea2d9092eeb9c743d5a6bef54f91e> *exitFunctor)
{
  CMarshaledInterface *p_callbackMarshaled; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *p_activationContext; // r9
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v5; // rdx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rcx

  result->m_exitFunctor.__this = exitFunctor->__this;
  p_callbackMarshaled = &exitFunctor->callbackMarshaled;
  result->m_exitFunctor.callbackMarshaled._spMarshal.ptr_ = 0LL;
  if ( &result->m_exitFunctor.callbackMarshaled != &exitFunctor->callbackMarshaled )
  {
    result->m_exitFunctor.callbackMarshaled = (CMarshaledInterface)p_callbackMarshaled->_spMarshal.ptr_;
    p_callbackMarshaled->_spMarshal.ptr_ = 0LL;
  }
  p_activationContext = &exitFunctor->activationContext;
  v5 = &result->m_exitFunctor.activationContext;
  result->m_exitFunctor.activationContext._Ptr = 0LL;
  result->m_exitFunctor.activationContext._Rep = 0LL;
  if ( &result->m_exitFunctor.activationContext != p_activationContext )
  {
    result->m_exitFunctor.activationContext._Rep = p_activationContext->_Rep;
    p_activationContext->_Rep = 0LL;
    Ptr = v5->_Ptr;
    v5->_Ptr = p_activationContext->_Ptr;
    p_activationContext->_Ptr = Ptr;
  }
  result->m_shouldRun = 1;
  return result;
}
