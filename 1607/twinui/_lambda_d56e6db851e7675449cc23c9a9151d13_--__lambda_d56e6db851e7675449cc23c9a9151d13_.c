/*
 * XREFs of _lambda_d56e6db851e7675449cc23c9a9151d13_::__lambda_d56e6db851e7675449cc23c9a9151d13_ @ 0x1802749C0
 * Callers:
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_fabf64ac57126d8e8520fba41ac70454____::_1_::dtor$2 @ 0x1801F231F (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_fabf64ac57126d8e8520fba41ac_ea_1801F231F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_d56e6db851e7675449cc23c9a9151d13_::__lambda_d56e6db851e7675449cc23c9a9151d13_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1);
}
