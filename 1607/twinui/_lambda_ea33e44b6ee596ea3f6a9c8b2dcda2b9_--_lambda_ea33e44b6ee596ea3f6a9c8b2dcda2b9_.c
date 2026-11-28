/*
 * XREFs of _lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_::_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_ @ 0x18029A4B8
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@Microsoft@@AEAV_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@Z @ 0x180299A6C (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details.c)
 *     ?ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z @ 0x18029B6B0 (-ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_::_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
  a1[1] = a2[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 1);
  a1[2] = a2[2];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 2);
  return a1;
}
