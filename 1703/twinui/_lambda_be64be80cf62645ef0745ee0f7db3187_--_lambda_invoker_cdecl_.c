/*
 * XREFs of _lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_ @ 0x1801E70F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA944 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 */

void __fastcall lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        CBackStackMusicPlayActivationInfo *pvContext,
        _TP_TIMER *__p3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CBackStackMusicPlayActivationInfo::_ReportTimeout(pvContext);
    CoUninitialize();
  }
}
