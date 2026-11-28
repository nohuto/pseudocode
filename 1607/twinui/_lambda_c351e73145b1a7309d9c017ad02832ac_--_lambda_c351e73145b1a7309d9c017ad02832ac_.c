/*
 * XREFs of _lambda_c351e73145b1a7309d9c017ad02832ac_::_lambda_c351e73145b1a7309d9c017ad02832ac_ @ 0x18029A478
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details@WRL@Microsoft@@AEAV_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@Z @ 0x180299788 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@AEAV_lambda_c351e73145b1a7309d9c017ad02832ac_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_c351e73145b1a7309d9c017ad02832ac_@@@Z @ 0x180299944 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details.c)
 *     ?ShowAsStandalone@CAppViewManager@@UEAAXPEAUIViewEventArgsForShowAsStandalone@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18029CF00 (-ShowAsStandalone@CAppViewManager@@UEAAXPEAUIViewEventArgsForShowAsStandalone@ViewManagerInterop.c)
 *     ?Switch@CAppViewManager@@UEAAXPEAUIViewEventArgsForSwitch@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802A09B0 (-Switch@CAppViewManager@@UEAAXPEAUIViewEventArgsForSwitch@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_c351e73145b1a7309d9c017ad02832ac_::_lambda_c351e73145b1a7309d9c017ad02832ac_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
  a1[1] = a2[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 1);
  return a1;
}
