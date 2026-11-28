/*
 * XREFs of wil::ScopeExit__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x18000C604
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000EB50 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > *__fastcall wil::ScopeExit__lambda_2bad1ed903ad675a794e687bf0f96d66___(
        wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > *result,
        wil::details::ScopeExitFn<<lambda_2bad1ed903ad675a794e687bf0f96d66> > *exitFunctor)
{
  result->m_exitFunctor.view.ptr_ = 0LL;
  if ( result != exitFunctor )
  {
    result->m_exitFunctor.view.ptr_ = exitFunctor->m_exitFunctor.view.ptr_;
    exitFunctor->m_exitFunctor.view.ptr_ = 0LL;
  }
  result->m_shouldRun = 1;
  return result;
}
