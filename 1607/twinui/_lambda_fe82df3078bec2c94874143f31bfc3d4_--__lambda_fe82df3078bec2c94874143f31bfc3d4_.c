/*
 * XREFs of _lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A688
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_a2ae839437c916c2354fd63e03dea370_@@@Z @ 0x180299354 (--$Callback@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@Z @ 0x18029945C (--$Callback@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@Z @ 0x18029950C (--$Callback@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@AEAV_lambda_a2ae839437c916c2354fd63e03dea370_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_a2ae839437c916c2354fd63e03dea370_@@@Z @ 0x18029981C (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@$00@Details@WRL@Microsoft@@AEAV_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@Z @ 0x1802999D8 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@$00@Details.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@AEAV_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@Z @ 0x180299B00 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details.c)
 *     ??_G?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029B0F0 (--_G-$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@.c)
 *     ?PrepareToSwitch@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x18029CA30 (-PrepareToSwitch@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallbac.c)
 *     _CAppViewManager::PrepareToSwitch_::_1_::dtor$2 @ 0x18029CB24 (_CAppViewManager--PrepareToSwitch_--_1_--dtor$2.c)
 *     ?ShowView@CAppViewManager@@UEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1PEAUIAsyncCallback@@@Z @ 0x18029D000 (-ShowView@CAppViewManager@@UEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1PEAUIAsyncCall.c)
 *     _CAppViewManager::ShowView_::_1_::dtor$2 @ 0x18029D0FA (_CAppViewManager--ShowView_--_1_--dtor$2.c)
 *     ?SwitchViews@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A0AB0 (-SwitchViews@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@.c)
 *     _CAppViewManager::SwitchViews_::_1_::dtor$2 @ 0x1802A0BA4 (_CAppViewManager--SwitchViews_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a1 + 4);
  return Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(a1);
}
