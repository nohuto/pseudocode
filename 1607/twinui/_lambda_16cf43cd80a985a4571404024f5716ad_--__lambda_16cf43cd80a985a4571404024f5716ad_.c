/*
 * XREFs of _lambda_16cf43cd80a985a4571404024f5716ad_::__lambda_16cf43cd80a985a4571404024f5716ad_ @ 0x1802BAAE0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_16cf43cd80a985a4571404024f5716ad_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802BABE0 (--_G-$CTaskWrapper@V_lambda_16cf43cd80a985a4571404024f5716ad_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z @ 0x1802BAD00 (-FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

unsigned int __fastcall lambda_16cf43cd80a985a4571404024f5716ad_::__lambda_16cf43cd80a985a4571404024f5716ad_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)a1);
}
