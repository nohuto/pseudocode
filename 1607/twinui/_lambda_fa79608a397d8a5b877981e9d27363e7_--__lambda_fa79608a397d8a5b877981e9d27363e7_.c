/*
 * XREFs of _lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_ @ 0x180423D20
 * Callers:
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@UEAAPEAXI@Z @ 0x1804240B0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@UEAAPEAXI@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18042457C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
}
