/*
 * XREFs of _lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x18019F67C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_6bf554f39e2a1818d5a4a83613f4d705_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18019FB20 (--_G-$CTaskWrapper@V_lambda_6bf554f39e2a1818d5a4a83613f4d705_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x1801A1634 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 16));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 8));
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)a1);
}
