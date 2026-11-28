/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_ @ 0x1804C70A8
 * Callers:
 *     ??_G?$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@UEAAPEAXI@Z @ 0x1804C72F0 (--_G-$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@UEAAPEAXI@Z.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1804C7730 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 8));
}
