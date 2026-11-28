/*
 * XREFs of _lambda_c350dc82613f10ce6b4faee88b01099b_::_lambda_c350dc82613f10ce6b4faee88b01099b_ @ 0x18029A438
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details@WRL@Microsoft@@AEAV_lambda_c350dc82613f10ce6b4faee88b01099b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_c350dc82613f10ce6b4faee88b01099b_@@@Z @ 0x1802998B0 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details.c)
 *     ?_ProcessNextOperation@CAppViewManager@@AEAAJXZ @ 0x1802A20FC (-_ProcessNextOperation@CAppViewManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_c350dc82613f10ce6b4faee88b01099b_::_lambda_c350dc82613f10ce6b4faee88b01099b_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
  a1[1] = a2[1];
  a1[2] = a2[2];
  return a1;
}
