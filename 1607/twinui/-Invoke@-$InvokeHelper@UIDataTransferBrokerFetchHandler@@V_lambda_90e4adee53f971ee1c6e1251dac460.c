/*
 * XREFs of ?Invoke@?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x1804F7FA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ??$InvokeAsync@V_lambda_d7b535f00675973a74c5e2568585279b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_d7b535f00675973a74c5e2568585279b_@@PEAX@Z @ 0x1804F6970 (--$InvokeAsync@V_lambda_d7b535f00675973a74c5e2568585279b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_,0>::Invoke(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync<_lambda_d7b535f00675973a74c5e2568585279b_>(*(_QWORD *)(a1 + 16), a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
