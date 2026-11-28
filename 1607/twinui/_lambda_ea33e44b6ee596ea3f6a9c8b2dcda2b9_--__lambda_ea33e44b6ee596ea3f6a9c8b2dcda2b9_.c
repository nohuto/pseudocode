/*
 * XREFs of _lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_::__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_ @ 0x18029A6D8
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@Z @ 0x1802994B4 (--$Callback@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@Microsoft@@AEAV_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@@Z @ 0x180299A6C (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details.c)
 *     ??_E?$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029B140 (--_E-$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@.c)
 *     ?ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z @ 0x18029B6B0 (-ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z.c)
 *     _CAppViewManager::ConsolidateView_::_1_::dtor$4 @ 0x18029B896 (_CAppViewManager--ConsolidateView_--_1_--dtor$4.c)
 *     _CAppViewManager::ConsolidateView_::_1_::dtor$5 @ 0x18029B8A2 (_CAppViewManager--ConsolidateView_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_::__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(a1);
}
