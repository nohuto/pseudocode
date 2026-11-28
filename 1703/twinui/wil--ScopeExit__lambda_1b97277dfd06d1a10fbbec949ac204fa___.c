/*
 * XREFs of wil::ScopeExit__lambda_1b97277dfd06d1a10fbbec949ac204fa___ @ 0x180371B44
 * Callers:
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180371CE4 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 * Callees:
 *     <none>
 */

wil::details::ScopeExitFn<<lambda_1b97277dfd06d1a10fbbec949ac204fa> > *__fastcall wil::ScopeExit__lambda_1b97277dfd06d1a10fbbec949ac204fa___(
        wil::details::ScopeExitFn<<lambda_1b97277dfd06d1a10fbbec949ac204fa> > *result,
        wil::details::ScopeExitFn<<lambda_1b97277dfd06d1a10fbbec949ac204fa> > *exitFunctor)
{
  wil::details::ScopeExitFn<<lambda_1b97277dfd06d1a10fbbec949ac204fa> > *v2; // rax

  result->m_exitFunctor.staging.ptr_ = 0LL;
  if ( result != exitFunctor )
  {
    result->m_exitFunctor.staging.ptr_ = exitFunctor->m_exitFunctor.staging.ptr_;
    exitFunctor->m_exitFunctor.staging.ptr_ = 0LL;
  }
  result->m_exitFunctor.__this = exitFunctor->m_exitFunctor.__this;
  v2 = result;
  result->m_shouldRun = 1;
  return v2;
}
