/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0__0__1_::Invoke @ 0x18040EE60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1801EB324 (WPP_SF_q.c)
 *     CSafeElementProxy::InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___ @ 0x18040D814 (CSafeElementProxy--InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0__0__1_::Invoke(
        __int64 a1,
        void *a2,
        HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___(
    *(ISafeElementProxyInvokeHelper_vtbl **)(a1 + 16),
    a2,
    a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids,
      *(const void **)(a1 + 16));
  }
  return 0LL;
}
