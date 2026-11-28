/*
 * XREFs of _lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_ @ 0x18029A3E0
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@AEAV_lambda_a2ae839437c916c2354fd63e03dea370_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_a2ae839437c916c2354fd63e03dea370_@@@Z @ 0x18029981C (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@$00@Details@WRL@Microsoft@@AEAV_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@Z @ 0x1802999D8 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@$00@Details.c)
 *     ?PrepareToSwitch@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x18029CA30 (-PrepareToSwitch@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallbac.c)
 *     ?SwitchViews@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A0AB0 (-SwitchViews@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 32));
  return a1;
}
