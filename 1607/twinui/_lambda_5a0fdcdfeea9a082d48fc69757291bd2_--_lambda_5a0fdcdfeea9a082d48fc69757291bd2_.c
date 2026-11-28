/*
 * XREFs of _lambda_5a0fdcdfeea9a082d48fc69757291bd2_::_lambda_5a0fdcdfeea9a082d48fc69757291bd2_ @ 0x18029A3A0
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@WRL@Microsoft@@AEAV_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@Z @ 0x1802996F4 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details.c)
 *     ?WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z @ 0x1802A0D10 (-WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_5a0fdcdfeea9a082d48fc69757291bd2_::_lambda_5a0fdcdfeea9a082d48fc69757291bd2_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)a1);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  return a1;
}
