/*
 * XREFs of _lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_ @ 0x1802ED580
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F1010 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 */

void __fastcall lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        CBackStackMusicPlayActivationInfo *a2,
        PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CBackStackMusicPlayActivationInfo::_ReportTimeout(a2);
    CoUninitialize();
  }
}
