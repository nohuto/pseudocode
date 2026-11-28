/*
 * XREFs of ?Invoke@?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@$00@Details@WRL@Microsoft@@UEAAJK@Z @ 0x1804F8000
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAsync@V_lambda_c3db8327df59750fb0abba66275c23f9_@@@CSafeElementProxy@@QEAAJAEBV_lambda_c3db8327df59750fb0abba66275c23f9_@@PEAX@Z @ 0x1804F6850 (--$InvokeAsync@V_lambda_c3db8327df59750fb0abba66275c23f9_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_dfb13f2cd41cf0429e8a6fccd839df75_,1>::Invoke(
        __int64 a1,
        int a2,
        struct HDCONTEXT__ *a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  CSafeElementProxy::InvokeAsync<_lambda_c3db8327df59750fb0abba66275c23f9_>(v3, &v5, a3);
  return 0LL;
}
