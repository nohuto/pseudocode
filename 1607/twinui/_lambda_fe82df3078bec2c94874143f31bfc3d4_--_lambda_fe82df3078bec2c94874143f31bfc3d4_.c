/*
 * XREFs of _lambda_fe82df3078bec2c94874143f31bfc3d4_::_lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A508
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@AEAV_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@Z @ 0x180299B00 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@$00@Details.c)
 *     ?ShowView@CAppViewManager@@UEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1PEAUIAsyncCallback@@@Z @ 0x18029D000 (-ShowView@CAppViewManager@@UEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1PEAUIAsyncCall.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_fe82df3078bec2c94874143f31bfc3d4_::_lambda_fe82df3078bec2c94874143f31bfc3d4_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 32));
  return a1;
}
