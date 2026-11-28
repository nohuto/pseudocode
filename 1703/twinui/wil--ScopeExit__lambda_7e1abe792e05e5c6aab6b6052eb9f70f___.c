/*
 * XREFs of wil::ScopeExit__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___ @ 0x18001234C
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_7e1abe792e05e5c6aab6b6052eb9f70f> > *__fastcall wil::ScopeExit__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___(
        wil::details::ScopeExitFn<<lambda_7e1abe792e05e5c6aab6b6052eb9f70f> > *result,
        DesktopAppXActivator::InnerActivate::__l2::<lambda_7e1abe792e05e5c6aab6b6052eb9f70f> *exitFunctor)
{
  Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *p_identity; // rdx

  result->m_exitFunctor.__this = exitFunctor->__this;
  p_identity = &exitFunctor->identity;
  result->m_exitFunctor.identity.ptr_ = 0LL;
  if ( &result->m_exitFunctor.identity != p_identity )
  {
    result->m_exitFunctor.identity = (Microsoft::WRL::ComPtr<ApplicationIdentityInfo>)p_identity->ptr_;
    p_identity->ptr_ = 0LL;
  }
  result->m_shouldRun = 1;
  return result;
}
