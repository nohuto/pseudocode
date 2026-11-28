/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_ @ 0x18018AEF8
 * Callers:
 *     _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$2 @ 0x18013D459 (_GlobalRudeWindowNotifications--OnRudeWindowStateChange_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)a1);
}
