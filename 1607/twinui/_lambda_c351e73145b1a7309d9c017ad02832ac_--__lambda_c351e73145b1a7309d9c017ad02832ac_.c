/*
 * XREFs of _lambda_c351e73145b1a7309d9c017ad02832ac_::__lambda_c351e73145b1a7309d9c017ad02832ac_ @ 0x18029A6B0
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@Z @ 0x1802992FC (--$Callback@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@@Z @ 0x180299404 (--$Callback@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details@WRL@Microsoft@@AEAV_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@Z @ 0x180299788 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@AEAV_lambda_c351e73145b1a7309d9c017ad02832ac_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_c351e73145b1a7309d9c017ad02832ac_@@@Z @ 0x180299944 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details.c)
 *     ??_E?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029B0A0 (--_E-$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@.c)
 *     ?ShowAsStandalone@CAppViewManager@@UEAAXPEAUIViewEventArgsForShowAsStandalone@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18029CF00 (-ShowAsStandalone@CAppViewManager@@UEAAXPEAUIViewEventArgsForShowAsStandalone@ViewManagerInterop.c)
 *     _CAppViewManager::ShowAsStandalone_::_1_::dtor$2 @ 0x18029CFD5 (_CAppViewManager--ShowAsStandalone_--_1_--dtor$2.c)
 *     ?Switch@CAppViewManager@@UEAAXPEAUIViewEventArgsForSwitch@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802A09B0 (-Switch@CAppViewManager@@UEAAXPEAUIViewEventArgsForSwitch@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     _CAppViewManager::Switch_::_1_::dtor$2 @ 0x1802A0A85 (_CAppViewManager--Switch_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_c351e73145b1a7309d9c017ad02832ac_::__lambda_c351e73145b1a7309d9c017ad02832ac_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(a1);
}
