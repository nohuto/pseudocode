/*
 * XREFs of _lambda_9db1a403a9cb68fa6f7b146acdd36f0b_::_lambda_invoker_cdecl_ @ 0x180093B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_9db1a403a9cb68fa6f7b146acdd36f0b_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        void (__fastcall ***a2)(_QWORD),
        PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    (**a2)(a2);
    CoUninitialize();
  }
}
