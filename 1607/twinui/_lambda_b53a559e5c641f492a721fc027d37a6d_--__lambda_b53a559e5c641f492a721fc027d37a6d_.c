/*
 * XREFs of _lambda_b53a559e5c641f492a721fc027d37a6d_::__lambda_b53a559e5c641f492a721fc027d37a6d_ @ 0x180187304
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801871D0 (--_G-$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_1ddcfea27a64c1cf8a22e2946f1c72bb____::_1_::dtor$2 @ 0x1801F238B (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_1ddcfea27a64c1cf8a22e2946f1_ea_1801F238B.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_d35a0e15bbf58557e3fe6c34032e0c84____::_1_::dtor$2 @ 0x1801F23C1 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_d35a0e15bbf58557e3fe6c34032_ea_1801F23C1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_b53a559e5c641f492a721fc027d37a6d_::__lambda_b53a559e5c641f492a721fc027d37a6d_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1);
}
