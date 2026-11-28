/*
 * XREFs of _lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_ @ 0x1803EE140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18022CC70 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`TaskbarPinningTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
  }
  return result;
}
