/*
 * XREFs of wil::ScopeExit__lambda_c444b81313c3116974b279e5f62b4e00___ @ 0x18024CE84
 * Callers:
 *     _lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator() @ 0x18024D688 (_lambda_d66d55d7e1fd8892fd7350920b9582c2_--operator().c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481720 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_c444b81313c3116974b279e5f62b4e00> > *__fastcall wil::ScopeExit__lambda_c444b81313c3116974b279e5f62b4e00___(
        wil::details::ScopeExitFn<<lambda_c444b81313c3116974b279e5f62b4e00> > *result,
        CVirtualDesktopManager::RemoveDesktopInternal::__l2::<lambda_c444b81313c3116974b279e5f62b4e00> *exitFunctor)
{
  __int128 v2; // xmm0
  wil::details::ScopeExitFn<<lambda_c444b81313c3116974b279e5f62b4e00> > *v3; // rax
  IVirtualDesktop **pFallbackDesktop; // xmm1_8

  v2 = *(_OWORD *)&exitFunctor->__this;
  v3 = result;
  result->m_shouldRun = 1;
  pFallbackDesktop = exitFunctor->pFallbackDesktop;
  *(_OWORD *)&result->m_exitFunctor.__this = v2;
  result->m_exitFunctor.pFallbackDesktop = pFallbackDesktop;
  return v3;
}
